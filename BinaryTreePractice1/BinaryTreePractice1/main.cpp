#include <iostream>
using namespace std;


//--------------QUEUE------------------
class Queue {
private:
    struct Node2 {
        int data;
        Node2 *next;
    };
    Node2 *first;
    Node2 *last;
    int count;
public:
    Queue();
    void enqueue(const int& queueItem);
    void dequeue();
    void deleteQueue(); // delete all items
    int top();
};

Queue::Queue() {
    first = nullptr;
    last = nullptr;
    count = 0;
}

void Queue::enqueue(const int& queueItem){
    Node2 *newNode;
    newNode = new Node2;
    newNode->data = queueItem;
    newNode->next = nullptr;
    
    if (first == nullptr){
        first = newNode;
        last = newNode;
    } else {
        last->next = newNode;
        last = newNode;
    }
    count++;
}

void Queue::dequeue(){
    Node2 *deleteNode;
    
    if (first == nullptr){
        cout << "Empty Queue" << endl;
    } else {
        deleteNode = first;
        cout << "Deleted from Queue: " << first->data << endl;
        first = first->next;
        delete deleteNode;
        if (first == nullptr){
            last = nullptr;
        }
    }
    count--;
}

void Queue::deleteQueue(){
    while (first != nullptr){
        dequeue();
    }
}

int Queue::top(){
    if (first == nullptr){
        cout << "Empty Queue" << endl;
    }
    return first->data;
}





//--------------TREE------------------
class Tree {
private:
    struct Node{
        int data;
        Node *left;
        Node *right;
    };
    Node *root;
    void inOrder(Node *curr) const;
    void addInOrder(Node *curr, Queue& queue) const;
public:
    Tree();
    void insert(const int& newItem);
    void inOrderTraversal(); // test function
    void addInQueue(Queue& queue);
};

Tree::Tree(){
    root = nullptr;
}

void Tree::insert(const int& newItem){
    Node* curr;
    Node* prev = nullptr;
    
    Node *newNode;
    newNode = new Node;
    newNode->data = newItem;
    newNode->left = nullptr;
    newNode->right = nullptr;
    

    if (root == nullptr){
        root = newNode;
    } else {
        curr = root;
        while (curr != nullptr){
            prev = curr;
            if (newItem == curr->data){
                cout << "Item already in the list" << endl;
                return;
            } else if (newItem < curr->data){
                curr = curr->left;
            } else {
                curr = curr->right;
            }
        }
        if (newItem < prev->data){
            prev->left = newNode;
        } else {
            prev->right = newNode;
        }
    }
}

void Tree::inOrder(Node* curr) const{
    if (curr == nullptr){
        return;
    } else {
        inOrder(curr->left);
        cout << curr->data << " ";
        inOrder(curr->right);
        
    }
}

void Tree::inOrderTraversal(){
    inOrder(root);
}

void Tree::addInQueue(Queue& queue){
    addInOrder(root, queue);
}

void Tree::addInOrder(Node *curr, Queue& queue) const{
    
    if (curr == nullptr){
        return;
    } else {
        addInOrder(curr->left, queue);
        queue.enqueue(curr->data);
        addInOrder(curr->right, queue);
    }
}





int main() {
    Tree tree;
    tree.insert(50);
    tree.insert(25);
    tree.insert(75);
    tree.insert(10);
    tree.insert(30);
    tree.insert(60);
    tree.insert(100);
    tree.insert(51);
    
    cout << "All Items in tree: ";
    tree.inOrderTraversal();
    cout << endl;
    
    Queue queue;
    cout << "Adding all items in Queue with tree.addInQueue(queue)" << endl;
    tree.addInQueue(queue);
    
    cout << "Checking if each item was adding by deleting each one from queue" << endl;
    queue.deleteQueue();
    
    return 0;
}
