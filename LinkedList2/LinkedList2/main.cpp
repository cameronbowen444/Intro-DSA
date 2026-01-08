
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

class LinkedList{
private:
    Node* head;
public:
    LinkedList() { head = nullptr; }
    void addEnd(int n) {
        Node* newNode = new Node;
        newNode->data = n;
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
    void display(){
        Node* cur = head;
        while (cur->next != nullptr){
            cout << "{ " << cur->data << " }, ";
            cur = cur->next;
        }
        cout << endl;
    }
};


void CountTest(){
    LinkedList* myList;
}


int main() {
    
    return 0;
}
