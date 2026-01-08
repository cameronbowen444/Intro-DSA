
#include <iostream>
#include <cassert>
using namespace std;

template <class Type>
class Queue {
private:
    int maxSize;
    int count;
    int first;
    int last;
    Type *list;
    void copyQueue(const Queue<Type>& otherQueue);
public:
    Queue(int size = 5);
    ~Queue();
    Queue(const Queue<Type>& otherQueue);
    const Queue<Type>& operator=(const Queue<Type>& otherQueue);
    bool isEmptyQueue() const;
    bool isFullQueue() const;
    void initializeQueue();
    Type front() const;
    Type back() const;
    void addQueue(const Type& newItem);
    void deleteQueue();
    void print();
};

template <class Type>
Queue<Type>::Queue(int size){
    if (size <= 0){
        cout << "Size Invalid! Setting Default size to 100" << endl;
        maxSize = 5;
    } else {
        maxSize = size;
    }
    count = 0;
    first = 0;
    last = maxSize - 1;
    list = new Type[maxSize];
}

template <class Type>
Queue<Type>::~Queue(){
    delete[] list;
}

template <class Type>
Queue<Type>::Queue(const Queue<Type>& otherQueue){
    list = nullptr;
    copyQueue(otherQueue);
}

template <class Type>
void Queue<Type>::copyQueue(const Queue<Type>& otherQueue){
    delete [] list;
    maxSize = otherQueue.maxSize;
    count = otherQueue.count;
    first = otherQueue.first;
    last = otherQueue.last;
    list = new Type[maxSize];
    
    for (int i = 0; i < maxSize; i++){
        list[i] = otherQueue.list[i];
    }
}

template <class Type>
const Queue<Type>& Queue<Type>::operator=(const Queue<Type>& otherQueue){
    if (this != otherQueue){
        copyQueue(otherQueue);
    }
    return *this;
}

template <class Type>
bool Queue<Type>::isEmptyQueue() const{
    return (count == 0);
}

template <class Type>
bool Queue<Type>::isFullQueue() const{
    return (count == maxSize);
}

template <class Type>
void Queue<Type>::initializeQueue(){
    count = 0;
    first = 0;
    last = maxSize - 1;
}

template <class Type>
Type Queue<Type>::front() const{
    assert(!isEmptyQueue());
    return list[first];
}

template <class Type>
Type Queue<Type>::back() const{
    assert(!isEmptyQueue());
    return list[last];
}

template <class Type>
void Queue<Type>::addQueue(const Type& queueElement){
    if (!isFullQueue()){
        last = (last + 1) % maxSize;
        count++;
        list[last] = queueElement;
    } else {
        cout << "List is full, cannot add anymore elements" << endl;
    }
}

template <class Type>
void Queue<Type>::deleteQueue(){
    if (!isEmptyQueue()){
        first = (first + 1) % maxSize;
        count--;
    } else {
        cout << "Can't delete from empty list" << endl;
    }
}

template <class Type>
void Queue<Type>::print(){
    if (!isEmptyQueue()){
        int i;
        for (i = first % maxSize; i != last; i = (i + 1) % maxSize){
            cout << list[i] << " ";
        }
        
        cout << list[last] << " ";
        cout << endl;
    } else {
        cout << "Empty Queue. Nothing To Print." << endl;
    }
}

int main() {
    Queue<int> queue1;
    queue1.addQueue(3);
    queue1.addQueue(7);
    queue1.addQueue(13);
    queue1.addQueue(28);
    cout << queue1.front() << endl;
    cout << queue1.back() << endl;
    queue1.print();
    queue1.deleteQueue();
    queue1.deleteQueue();
    queue1.deleteQueue();
    queue1.addQueue(3);
    queue1.addQueue(7);
    queue1.addQueue(13);
    queue1.addQueue(26);
    cout << queue1.front() << endl;
    cout << queue1.back() << endl;
    queue1.print();
    return 0;
}
