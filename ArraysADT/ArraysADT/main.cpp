#include <iostream>
using namespace std;

// UNORDERED ARRAY
class Array{
private:
    int maxSize;
    int length;
    int* list;
public:
    Array(int size = 100);
    Array(const Array& otherArray);
    ~Array();
    
    bool isEmpty() const;
    bool isFull() const;
    int listSize() const;
    int maxListSize() const;
    void print() const;
    bool isItemAtEqual(int location, int item) const;
    void insertAt(int location, int insertItem);
    void insertEnd(int insertItem);
    void removeAt(int location);
    void retrieveAt(int location, int& retItem) const;
    void replaceAt(int location, int repItem);
    void clearList();
    int seqSearch(int searchItem);
    void remove(int removeItem);
    
};

Array::Array(int size){
    if ( size <= 0 ){
        cout << "Size Invalid. Setting default size to 100." << endl;
        maxSize = 100;
    } else {
        maxSize = size;
    }
    length = 0;
    list = new int[maxSize];
}
Array::Array(const Array& otherArray){
    maxSize = otherArray.maxSize;
    length = otherArray.length;
    
    list = new int[maxSize];
    for (int i = 0; i < length; i++){
        list[i] = otherArray.list[i];
    }
}
Array::~Array(){
    delete[] list;
}

bool Array::isEmpty() const {
    return (length == 0);
}

bool Array::isFull() const {
    return (length == maxSize);
}

int Array::listSize() const{
    return length;
}

int Array::maxListSize() const{
    return maxSize;
}

void Array::print() const {
    for (int i = 0; i < length; i++){
        cout << list[i] << " ";
    }
    cout << endl;
}
bool Array::isItemAtEqual(int location, int item) const {
    if (location < 0 || location >= length){
        cout << "location out of range!" << endl;
        return false;
    } else {
        return (list[location] == item);
    }
}
void Array::insertEnd(int insertItem) {
    if (length >= maxSize){
        cout << "List is Full" << endl;
    } else {
        list[length] = insertItem;
        length++;
    }
}
void Array::insertAt(int location, int insertItem) {
    if (location < 0 || location >= maxSize){
        cout << "Index is invaild" << endl;
    } else if (isFull()){
        cout << "Index is invalid" << endl;
    } else {
        for (int i = length; i > location; i--){
            list[i] = list[i - 1];
        }
        list[location] = insertItem;
        length++;
    }
}

void Array::removeAt(int location){
    if (location <= 0 || location >= length){
        cout << "Out of range" << endl;
    } else {
        for (int i = location; i < length - 1; i++){
            list[i] = list[i+1];
        }
        length--;
    }
}
void Array::retrieveAt(int location, int& retItem) const{
    if (location < 0 || location >= length)
        cout << "The location of the item to be retrieved is "
             << "out of range" << endl;
    else
        retItem = list[location];
}

void Array::replaceAt(int location, int retItem){
    if (location < 0 || location >= length)
        cout << "Out of range" << endl;
    else
        retItem = list[location];
}
void Array::clearList() {
    length = 0;
}

int Array::seqSearch(int searchItem) {
    int i = 0;
    bool found = false;
    
    while (i < length && !found){
        if (list[i] == searchItem){
            found = true;
        } else {
            i++;
        }
    }
    
    if (found) {
        return i;
    } else {
        return -1;
    }
}

void Array::remove(int removeItem) {
    int loc = 0;
    
    if (length == 0){
        cout << "Cannot delete from empty list" << endl;
    } else {
        loc = seqSearch(removeItem);
        
        if (loc != -1){
            removeAt(loc);
        } else {
            cout << "Item not found!" << endl;
        }
    }
}



int main() {
    Array arr;
    arr.insertEnd(5);
    arr.insertEnd(24);
    arr.insertEnd(65);
    arr.insertEnd(57);
    arr.insertEnd(2);
    arr.insertEnd(7);
    arr.insertAt(3, 44);
    arr.removeAt(2);
    arr.print();
    return 0;
}
