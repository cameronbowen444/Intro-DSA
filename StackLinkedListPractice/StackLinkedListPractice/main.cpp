
#include <iostream>
#include <cassert>
using namespace std;

template <typename Type>
struct Node {
    Type data;
    Node<Type> *next;
};

template <class Type>
class Stack{
private:
    Node<Type> *stackTop;
    void copyStack(const Stack<Type>& otherStack);
public:
    Stack();
    Stack(const Stack<Type>& otherStack);
    const Stack<Type>& operator=(const Stack<Type>& otherStack);
    ~Stack();
    
    void initializeStack();
    bool isEmptyStack() const;
    void push(const Type& newItem);
    Type top() const;
    void pop();
};

template <class Type>
Stack<Type>::Stack(){
    stackTop = nullptr;
}

template <class Type>
Stack<Type>::Stack(const Stack<Type>& otherStack){
    stackTop = nullptr;
    copyStack(otherStack);
}

template <class Type>
const Stack<Type>& Stack<Type>::operator=(const Stack<Type>& otherStack){
    if (this != otherStack){
        copyStack(otherStack);
    }
    return *this;
}

template <class Type>
void Stack<Type>::copyStack(const Stack<Type>& otherStack){
    Node<Type> *current;
    Node<Type> *newNode;
    Node<Type> *last;
    
    if (stackTop != nullptr){
        initializeStack();
    }
    if (otherStack.stackTop == nullptr){
        stackTop = nullptr;
    } else {
        current = otherStack.stackTop;
        stackTop = new Node<Type>;
        stackTop->data = current->data;
        stackTop->next = nullptr;
        last = stackTop;
        current = current->next;
        
        while (current != nullptr){
            newNode = new Node<Type>;
            newNode->data = current->data;
            newNode->next = nullptr;
            last->next = newNode;
            last = newNode;
            current = current->next;
        }
    }
}


template <class Type>
Stack<Type>::~Stack(){
    initializeStack();
}

template <class Type>
void Stack<Type>::initializeStack(){
    
    Node<Type> *current;
    Node<Type> *deleteNode;
    
    current = stackTop;
    while (current != nullptr){
        deleteNode = current;
        current = current->next;
        delete deleteNode;
    }
}

template <class Type>
bool Stack<Type>::isEmptyStack() const{
    return (stackTop == nullptr);
}

template <class Type>
void Stack<Type>::push(const Type& newItem){
    Node<Type> *newNode;
    newNode = new Node<Type>;
    newNode->data = newItem;
    newNode->next = stackTop;
    stackTop = newNode;
}

template <class Type>
Type Stack<Type>::top() const{
    assert(stackTop != nullptr);
    return stackTop->data;
}

template <class Type>
void Stack<Type>::pop(){
    
    Node<Type> *deleteNode;
    
    if (isEmptyStack()){
        cout << "Can't delete from emplty list" << endl;
    } else {
        deleteNode = stackTop;
        stackTop = stackTop->next;
        delete deleteNode;
    }
}


int main() {
    Stack<int> stack1;
    stack1.push(23);
    stack1.push(4);
    stack1.push(8);
    stack1.push(19);
    return 0;
}
