#include <iostream>
using namespace std;

template <typename T>
T Max(T a, T b){
    return (a > b) ? a : b;
}

template <typename T>
T Min(T a, T b){
    return (a < b) ? a : b;
}

template <typename T>
T absoluteVal(T val){
    return (val < 0) ? -val : val;
    
}


int main() {
    
    cout << Max(45.6, 20.7) << endl;
    cout << Max(3, 87) << endl;
    cout << Min(45, 20) << endl;
    cout << Min<double>(35, 87.4) << endl;
    cout << Min<string>("Hello", "World!") << endl;
    cout << Max<char>('a', 'z') << endl;
    cout << absoluteVal(-7) << endl;
    cout << absoluteVal(7) << endl;
    cout << absoluteVal(-7.65) << endl;
    
    return 0;
}
