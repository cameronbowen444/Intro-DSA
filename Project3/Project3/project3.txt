
#include <iostream>
using namespace std;

class Check {
private:
    int maxSize;
    int stackTop;
    char *list;
public:
    Check();
    ~Check();
    void push(const char& newBlock);
    void pop();
    void emptyList();
    bool isEmpty();
    char top() const;
    bool checkDelimiters(const string& newBlock);
};
bool Check::isEmpty(){
    return (stackTop == 0);
}

char Check::top() const{
    return list[stackTop - 1];
}


Check::Check(){
    maxSize = 50;
    stackTop = 0;
    list = new char[maxSize];
}

void Check::emptyList(){
    stackTop = 0;
    list = nullptr;
    delete[] list;
}

void Check::push(const char& newBlock){
    list[stackTop] = newBlock;
    stackTop++;
}

void Check::pop(){
    stackTop--;
}


bool Check::checkDelimiters(const string& blocks){
    
    for (char c : blocks){
        if (c == '(' || c == '{' || c == '['){
            push(c);
        } else if (c == ')' || c == '}' || c == ']'){
            if (isEmpty()){
                return false;
            }
            char first = top();
            if ((first == '(' && c != ')') ||
                (first == '{' && c != '}') ||
                (first == '[' && c != ']')) {
                return false;
            } else {
                pop();
            }
        }
    }
    return isEmpty();
}

Check::~Check(){
    emptyList();
}



int main() {
    bool start = true;
    char choice;
    string block;
    
    Check delimiters;
    
    while (start){
        cout << "MENU: " << endl;
        cout << "(y): NEW BLOCK | (n): EXIT:" << endl;
        //anything other than y or Y will exit program
        cout << "ENTER (y)(n): ";
        cin >> choice;
        
        Check delimiters;
        
        if (choice == 'y' || choice == 'Y') {
            cout << "LIST: ";
            cin >> block;
            cout << (delimiters.checkDelimiters(block) == true ? "----VALID----" : "----NOT VALID----") << endl;
            delimiters.emptyList();
            cout << endl;
        } else {
            cout << "Exiting Program..." << endl;
            start = false;
        }
    }
    
    
    return 0;
}
