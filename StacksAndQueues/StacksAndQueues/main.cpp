#include <iostream>
#include <cassert>
using namespace std;

template <typename Type>
class Stack {
private:
    int maxStackSize;
    int stackTop;
    Type* list;
    void copyStack(const Stack<Type>& otherStack);
public:
    Stack(int maxSize = 100);
    Stack(const Stack<Type>& otherStack); //copy constructor
    const Stack<Type>& operator = (const Stack<Type>& otherStack); // overloading
    ~Stack();
    
    bool isEmpty() const;
    bool isFull() const;
    void initializeStack();
    void push(const Type& x);
    void pop();
    Type top() const;
};


template <typename Type>
Stack<Type>::Stack(int maxSize){
    if (maxSize <= 0){
        cout << "Size of the array to hold the stack must be positive." << endl;
        cout << "Creating an array of size 100." << endl;
        maxStackSize = 100;
    }
    else {
        maxStackSize = maxSize;
        list = new Type[maxStackSize];
        stackTop = 0;
    }
}

template <typename Type>
Stack<Type>::Stack(const Stack<Type>& otherStack) {
    list = nullptr;
    copyStack(otherStack);
}

template <typename Type>
const Stack<Type>& Stack<Type>::operator = (const Stack<Type>& otherStack){
    if (this != otherStack){
        copyStack(otherStack);
    }
    return *this;
}

template <typename Type>
bool Stack<Type>::isEmpty() const{
    return (stackTop == 0);
}

template <typename Type>
bool Stack<Type>::isFull() const{
    return (stackTop == maxStackSize);
}
template <typename Type>
void Stack<Type>::initializeStack(){
    stackTop = 0;
}

template <typename Type>
void Stack<Type>::push(const Type& x){
    if (!isFull()){
        list[stackTop] = x;
        stackTop++;
    } else {
        cout << "Can't add anymore items" << endl;
    }
}

template <typename Type>
void Stack<Type>::pop(){
    if (!isEmpty()){
        stackTop--;
    } else {
        cout << "Cant delete from empty list" << endl;
    }
    
}

template <typename Type>
Type Stack<Type>::top() const {
    assert(stackTop != 0);
    return list[stackTop - 1];
}


template <typename Type>
void Stack<Type>::copyStack(const Stack<Type>& otherStack){
    delete[] list;
    maxStackSize = otherStack.maxStackSize;
    stackTop = otherStack.stackTop;
    list = new Type[stackTop];
    
    for (int i = 0; i < stackTop; i++){
        list[i] = otherStack.list[i];
    }
}

template <typename Type>
Stack<Type>::~Stack(){
    delete[] list;
}







int main() {
    // Create a stack of integers with a maximum size of 5
    Stack<int> myStack(5);

    // Test: Check if the stack is initially empty
    std::cout << "Is the stack empty? " << (myStack.isEmpty() ? "Yes" : "No") << std::endl;

    // Test: Push elements onto the stack
    std::cout << "Pushing elements 10, 20, 30, 40, and 50 onto the stack." << std::endl;
    myStack.push(10);
    myStack.push(20);
    myStack.push(30);
    myStack.push(40);
    myStack.push(50);

    // Test: Check if the stack is full
    std::cout << "Is the stack full? " << (myStack.isFull() ? "Yes" : "No") << std::endl;
//
    // Test: Display the top element
    std::cout << "Top element: " << myStack.top() << std::endl;

    // Test: Pop the top element
    myStack.pop();
    std::cout << "Top element after popping: " << myStack.top() << std::endl;
//
    // Test: Push another element (should fail if stack is full)
    std::cout << "Attempting to push 60 onto the stack." << std::endl;
    myStack.push(60);  // Since the stack is full, this should not succeed

    // Pop all elements to test the popping mechanism
    std::cout << "Popping all elements from the stack:" << std::endl;
    while (!myStack.isEmpty()) {
        std::cout << myStack.top() << " ";
        myStack.pop();
    }
    std::cout << std::endl;
//
    // Test: Check if the stack is empty after popping all elements
    std::cout << "Is the stack empty after popping all elements? " << (myStack.isEmpty() ? "Yes" : "No") << std::endl;

    // Test: Initialize the stack again
    std::cout << "Reinitializing the stack." << std::endl;
    myStack.initializeStack();
//
    // Verify stack is empty again
    std::cout << "Is the stack empty after reinitialization? " << (myStack.isEmpty() ? "Yes" : "No") << std::endl;

    return 0;
}
