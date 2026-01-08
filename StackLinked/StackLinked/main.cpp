
#include <iostream>
using namespace std;

template <typename Type>
struct Node {
    Type data;
    Node<Type>* next;
};

template <typename Type>
class Stack{
private:
    Node<Type>* stackTop;
    void copyStack(const Stack<Type>& otherStack);
public:
    Stack();
    Stack(const Stack<Type>& otherStack);
    ~Stack();
    
    void initializeStack();
    bool isEmpty() const;
    void push(const Stack<Type> x);
    void pop();
    Type peek() const;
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
Stack<Type>::~Stack(){
    initializeStack();
}

template <class Type>
void Stack<Type>::initializeStack(){
    Node<Type>* temp;
    
    while (stackTop != nullptr){
        temp = stackTop;
        stackTop = stackTop->data;
        delete temp;
    }
}

template <class Type>
bool Stack<Type>::isEmpty() const{
    return (stackTop == nullptr);
}

template <class Type>
void Stack<Type>::push(const Stack<Type> x){
    x->next = stackTop;
    stackTop = x;
}



int main() {
    cout << "Hello, World!\n";
    return 0;
}
