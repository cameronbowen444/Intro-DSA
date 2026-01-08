
#include <iostream>
using namespace std;

template <class Type>
class Stack{
private:
    int maxSize;
    int stackTop;
    Type *list;
    void copyStack(const Stack<Type>& otherStack);
public:
    Stack(int size = 100);
    ~Stack();
    Stack(const Stack<Type>& otherStack);
    const Stack<Type>& operator=(const Stack<Type>& otherStack);
    void initializeStack();
    bool isEmptyStack() const;
    bool isFullStack() const;
    void push(const Type& newItem);
    Type top() const;
    void pop();
};

template <class Type>
Stack<Type>::Stack(int size){
    if (size <= 0){
        cout << "INvaild size, setting size to 100" << endl;
        maxSize = 100;
    } else {
        maxSize = size;
    }
    stackTop = 0;
    list = new Type[maxSize];
}

template <class Type>
Stack<Type>::~Stack(){
    delete [] list;
}

template <class Type>
Stack<Type>::Stack(const Stack<Type>& otherStack){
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
    delete[] list;
    stackTop = otherStack.stackTop;
    maxSize = otherStack.maxSize;
    list = new Type[maxSize];
    
    for (int i = 0; i < stackTop; i++){
        list[i] = otherStack.list[i];
    }
}
template <class Type>
void Stack<Type>::initializeStack(){
    stackTop = 0;
}

template <class Type>
bool Stack<Type>::isEmptyStack() const{
    return (stackTop == 0);
}

template <class Type>
bool Stack<Type>::isFullStack() const{
    return (stackTop == maxSize);
}

template <class Type>
void Stack<Type>::push(const Type& newItem){
    if (isFullStack()){
        cout << "Cant add anymore values" << endl;
    } else {
        list[stackTop] = newItem;
        stackTop++;
    }
}

template <class Type>
Type Stack<Type>::top() const{
    return list[stackTop];
}

template <class Type>
void Stack<Type>::pop(){
    if (isEmptyStack()){
        cout << "Can't delete from empty stack" << endl;
    } else {
        stackTop--;
    }
}

int main() {
    Stack<int> stack1;
    
    return 0;
}
