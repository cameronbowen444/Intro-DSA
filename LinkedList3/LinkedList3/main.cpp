
#include <iostream>
using namespace std;

struct Node {
    int val;
    Node* next;
};

class LinkedListType {
public:
    virtual void deleteSmallest() = 0;
    virtual void deleteRepeatVal(int n) = 0;
    
};

class unorderedLinkedList : public LinkedListType {
private:
    Node* head;
public:
    unorderedLinkedList() { head = nullptr; }
    void addEnd(int n);
    void display();
    void deleteSmallest() override;
    void deleteRepeatVal(int n) override;
};




void unorderedLinkedList::addEnd(int n) {
    Node* newNode = new Node;
    newNode->val = n;
    newNode->next = nullptr;
    if (head == nullptr){
        head = newNode;
    } else {
        Node* temp = head;
        while (temp->next != nullptr){
            temp = temp->next;
        }
        temp->next = newNode;
    }
}
void unorderedLinkedList::display(){
    Node* cur = head;
    if (!cur){
        cout << "Empty List" << endl;
    }
    while (cur != nullptr){
        cout << cur->val << " -> ";
        cur = cur->next;
    }
    cout << endl;
}
void unorderedLinkedList::deleteSmallest() {
    Node* min = head;
    Node* cur = head;
    Node* prevMin = nullptr;
    Node* prev = nullptr;
    
    if (cur == nullptr){
        return;
    }
    if (cur->next == nullptr){
        delete cur;
        head = nullptr;
        return;
    }
    
    while (cur != nullptr){
        if (cur->val < min->val){
            min = cur;
            prevMin = prev;
        }
        prev = cur;
        cur = cur->next;
    }
    if (min == head){
        head = head->next;
    }else{
        prevMin->next = min->next;
    }
    
    delete min;
}

void unorderedLinkedList::deleteRepeatVal(int n){
    Node* prev = head;
    Node* temp = nullptr;
    
    if (head == nullptr){
        cout << "Empty List" << endl;
    }

    while (head != nullptr && head->val == n){
        temp = head;
        head = head->next;
        delete temp;
    }
    Node* cur = head;
    temp = nullptr;
    while (cur->next != nullptr){
        if (cur->next->val == n){
            temp = cur->next;
            cur->next = cur->next->next;
            delete temp;
        }
        cur = cur->next;
    }
    
}

void test(){
    unorderedLinkedList list1;
    list1.addEnd(4);
    
    cout << "Full List: ";
    list1.display();
    list1.deleteSmallest();
    cout << "deleteSmallest() = ";
    list1.display();
    
    list1.addEnd(6);
    list1.addEnd(8);
    list1.addEnd(1);
    list1.addEnd(2);
    cout << "Full List: ";
    list1.display();
    
    
    list1.deleteSmallest();
    cout << "deleteSmallest() = ";
    list1.display();
    cout << endl;
    
    
    unorderedLinkedList list2;
    list2.addEnd(1);
    list2.addEnd(2);
    list2.addEnd(2);
    list2.addEnd(8);
    list2.addEnd(3);
    list2.addEnd(2);
    list2.addEnd(4);
    cout << "Full List: ";
    list2.display();
    list2.deleteSmallest();
    cout << "deleteSmallest() = ";;
    list2.display();
    cout << endl;
    
    cout << "Full List: ";
    list2.display();
    list2.deleteRepeatVal(2);
    cout << "deleteRepeatVal(2) = ";
    list2.display();
    
}

int main() {
    
    cout << "PROGRAM WITH ALL FEATURES: " << endl;
    cout << endl;
    test();
    
    return 0;
}
