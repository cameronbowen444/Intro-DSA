
#include <iostream>
using namespace std;

template <typename Type>
struct Node{
    Type data;
    Node<Type> *next;
    Node<Type> *prev;
};

//*****************  class linkedListIterator   ****************
template <class Type>
class linkedListIterator {
private:
    Node<Type> *current;
public:
    linkedListIterator();
    linkedListIterator(Node<Type>* ptr);
    Type operator*();
    linkedListIterator<Type> operator++();
    bool operator == (const linkedListIterator<Type>& right) const;
    bool operator != (const linkedListIterator<Type>& right) const;
};

template <class Type>
linkedListIterator<Type>::linkedListIterator(){
    current = nullptr;
}

template <class Type>
linkedListIterator<Type>::linkedListIterator(Node<Type>* ptr){
    current = ptr;
}

template <class Type>
Type linkedListIterator<Type>::operator*(){
    return current->data;
}

template <class Type>
linkedListIterator<Type> linkedListIterator<Type>::operator++(){
    current = current->next;
    return *this;
}

template <class Type>
bool linkedListIterator<Type>::operator==(const linkedListIterator<Type>& right) const{
    return (current->data == right->data);
}

template <class Type>
bool linkedListIterator<Type>::operator!=(const linkedListIterator<Type>& right) const{
    return (current->data != right->data);
}


template <class Type>
class LinkedList {
private:
    int count;
    Node<Type>* head;
    Node<Type>* tail;
    void copyStack(const LinkedList<Type>& otherList);
public:
    LinkedList();
    LinkedList(const LinkedList<Type>& otherList);
    ~LinkedList();
    const LinkedList<Type>& operator=(const LinkedList<Type>& otherList);
    void initializeList();
    bool isEmptyList() const;
    void print() const;
    int length() const;
    void destroyList();
    Type front() const;
    Type back() const;
    bool search(const Type& searchItem) const;
    void insertFirst(const Type& newItem);
    void insertLast(const Type& newItem);
    void deleteNode(const Type& deleteItem);
    linkedListIterator<Type> begin();
    linkedListIterator<Type> end();
};

template <class Type>
LinkedList<Type>::LinkedList(){
    count = 0;
    head = nullptr;
    tail = nullptr;
}
template <class Type>
LinkedList<Type>::LinkedList(const LinkedList<Type>& otherList){
    copyList(otherList);
}

template <class Type>
LinkedList<Type>::~LinkedList(){
    destroyList();
}

template <class Type>
const LinkedList<Type>& LinkedList<Type>::operator=(const LinkedList<Type>& otherList){
    if (this != &otherList){
        copyStack(otherList);
    }
    return *this;
}

template <class Type>
void LinkedList<Type>::copyStack(const LinkedList<Type>& otherList){
    Node<Type> *current;
    Node<Type> *newNode;
    
    if (head != nullptr){
        destroyList();
    } 
    if (otherList.head == nullptr){
        head = nullptr;
        tail = nullptr;
        count = 0;
    } else {
        current = otherList.head;
        count = otherList.count;
        
        head = new Node<Type>;
        head->data = current->data;
        head->next = nullptr;
        head->prev = nullptr;
        tail = head;
        
        current = current->next;
        
        while (current != nullptr){
            newNode = new Node<Type>;
            newNode->data = current->data;
            newNode->next = nullptr;
            newNode->prev = tail;
            
            tail->next = newNode;
            tail = newNode;
            
            current = current->next;
            
        }
    }
}

template <class Type>
void LinkedList<Type>::initializeList(){
    destroyList();
}

template <class Type>
bool LinkedList<Type>::isEmptyList() const {
    return (head == nullptr);
}

template <class Type>
void LinkedList<Type>::print() const{
    if (head == nullptr){
        cout << "Nothing to print" << endl;
    } else {
        Node<Type>* current;
        current = head;
        while (current != nullptr){
            cout << current->data << " ";
            current = current->next;
        }
        cout << endl;
    }
}

template <class Type>
int LinkedList<Type>::length() const{
    return count;
}


template <class Type>
Type LinkedList<Type>::front() const{
    if (isEmptyList()){
        cout << "List is empty" << endl;
        return -1;
    }
    return head->data;
}

template <class Type>
Type LinkedList<Type>::back() const{
    if (isEmptyList()){
        cout << "List is empty" << endl;
        return -1;
    }
    return tail->data;
}

template <class Type>
void LinkedList<Type>::destroyList(){
    Node<Type> *temp;
    
    while (head != nullptr){
        temp = head;
        head = head->next;
        if (head != nullptr){
            head->prev = nullptr;
        }
        delete temp;
    }
    head = nullptr;
    tail = nullptr;
    count = 0;
}

template <class Type>
void LinkedList<Type>::insertFirst(const Type& newItem){
    Node<Type> *newNode;
    newNode = new Node<Type>;
    newNode->data = newItem;
    newNode->next = nullptr;
    newNode->prev = nullptr;
    
    if (head == nullptr){
        head = newNode;
        tail = newNode;
    } else {
        head->prev = newNode;
        newNode->next = head;
        head = newNode;
    }
    count++;
}

template <class Type>
void LinkedList<Type>::insertLast(const Type& newItem){
    Node<Type> *newNode;
    newNode = new Node<Type>;
    newNode->data = newItem;
    newNode->next = nullptr;
    newNode->prev = nullptr;
    
    if (head == nullptr){
        head = newNode;
        tail = newNode;
    } else {
        tail->next = newNode;
        newNode->prev = tail;
        tail = newNode;
    }
    
    count++;
}

template <class Type>
void LinkedList<Type>::deleteNode(const Type& deleteItem){
    if (head == nullptr){
        cout << "List is empty! Nothing to delete!" << endl;
    } else {
        Node<Type> *current;
        Node<Type> *deleteNode;
        
        current = head;
        if (current->data == deleteItem){
            deleteNode = current;
            current = current->next;
            head = current;
            delete deleteNode;
        }
        while (current != nullptr){
            if (current->data == deleteItem){
                deleteNode = current;
                current = current->next;
                deleteNode->prev->next = current;
                if (deleteNode != tail){
                    deleteNode->next->prev = deleteNode->prev;
                }
                delete deleteNode;
            } else {
                current = current->next;
            }
        }
        count--;
    }
    
}



int main() {
    LinkedList<int> list1;
    list1.insertLast(2);
    list1.insertFirst(6);
    list1.insertFirst(8);
    list1.print();
    cout << list1.front() << endl;
    cout << list1.back() << endl;
    
    LinkedList<int> list2;
    list2.insertFirst(10);
    list2 = list1;
    list2.insertFirst(2);
    list2.insertLast(2);
    list2.print();
    list2.deleteNode(2);
    list2.print();
    list2.deleteNode(8);
    list2.deleteNode(6);
    list2.print();
    return 0;
}
