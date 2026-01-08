
#include <iostream>
using namespace std;

template <typename Type>
struct Node {
    Type data;
    Node<Type> *next;
};

template <class Type>
class Queue{
private:
    Node<Type> *head;
    Node<Type> *tail;
    void copyQueue(const Queue<Type>& otherQueue);
public:
    Queue();
    Queue(const Queue<Type>& otherQueue);
    const Queue<Type>& operator=(const Queue<Type>& otherQueue);
    ~Queue();
    bool isEmptyQueue() const;
    void initializeQueue();
    Type front() const;
    Type back() const;
    void addQueue(const Type& queueElement);
    void deleteQueue();
    void print();
};

template <class Type>
Queue<Type>::Queue(){
    head = nullptr;
    tail = nullptr;
}

template <class Type>
Queue<Type>::Queue(const Queue<Type>& otherQueue){
    copyQueue(otherQueue);
}

template <class Type>
const Queue<Type>& Queue<Type>::operator=(const Queue<Type>& otherQueue){
    if (this != otherQueue){
        copyQueue(otherQueue);
    }
    return *this;
}
template <class Type>
Queue<Type>::~Queue(){
    initializeQueue();
}

template <class Type>
void Queue<Type>::copyQueue(const Queue<Type>& otherQueue){
    Node<Type> *current;
    Node<Type> *prev;
    Node<Type> *newNode;
    
    if (head != nullptr){
        initializeQueue();
    }
    if (otherQueue.head == nullptr){
        head = nullptr;
        tail = nullptr;
    } else {
        current = otherQueue.head;
        head = new Node<Type>;
        head->data = current->data;
        head->next = nullptr;
        tail = head;
        prev = head;
        current = current->next;
        
        while (current != nullptr){
            newNode = new Node<Type>;
            newNode->data = current->data;
            newNode->next = nullptr;
            prev->next = newNode;
            prev = newNode;
            current = current->next;
        }
        tail = prev;
    }
}
template <class Type>
void Queue<Type>::initializeQueue(){
    Node<Type> *current;
    Node<Type> *deleteNode;
    
    current = head;
    if (current == nullptr){
        cout << "List is Empty" << endl;
    } else {
        while (current != nullptr){
            deleteNode = current;
            current = current->next;
            delete deleteNode;
        }
        head = nullptr;
        tail = nullptr;
    }
}

template <class Type>
bool Queue<Type>::isEmptyQueue() const{
    return (head == nullptr);
}


template <class Type>
Type Queue<Type>::front() const{
    assert(head != nullptr);
    return head->data;
}

template <class Type>
Type Queue<Type>::back() const{
    assert(tail != nullptr);
    return tail->data;
}

template <class Type>
void Queue<Type>::addQueue(const Type& queueElement){
    Node<Type> *newNode;
    newNode = new Node<Type>;
    newNode->data = queueElement;
    newNode->next = nullptr;
    
    if (head == nullptr){
        head = newNode;
        tail = newNode;
    } else {
        tail->next = newNode;
        tail = newNode;
    }
}

template <class Type>
void Queue<Type>::deleteQueue(){
    Node<Type> *deleteNode;
    
    if (isEmptyQueue()){
        cout << "Nothing to delete. Empty List." << endl;
    } else {
        deleteNode = head;
        head = head->next;
        delete deleteNode;
        if (head == nullptr){
            tail = nullptr;
        }
    }
}



int main() {
    Queue<int> queue1;
    queue1.addQueue(3);
    queue1.addQueue(8);
    queue1.addQueue(17);
    queue1.addQueue(24);
    queue1.deleteQueue();
    return 0;
}
