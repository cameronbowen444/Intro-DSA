
#include <iostream>
using namespace std;


// SORT SCORES IN ACENDING ORDER
void swap(double* a, double* b){
    double temp;
    temp = *a;
    *a = *b;
    *b = temp;
}

double* sortArray(double* arr, int size) {
    for (int i = 0; i < size - 1; i++){
        for (int j = 0; j < size - i - 1; j++){
            if (*(arr + j) > *(arr + j + 1)){
                swap(*(arr + j), *(arr + j + 1));
            }
        }
    }
    return arr;
}

// CALCULATE AVERAGE SCORE



// DISPLAY SCORES AND AVERAGE
void display(double* arr, int size) {
    cout << "All Test Scores: " << endl;
    for (int i = 0; i < size; i++){
        cout << *arr << " ";
        arr++;
    }
    cout << "Average: " << 88.5 << endl;
}



int main() {
    double* scores;
    int size, i;
    
    
    cout << "Enter the number of test scores: ";
    cin >> size;
    
    scores = new double[size];
    double* temp = scores; // IN ORDER TO USE POINTER NOTATION
    
    cout << "Enter each score when prompted: " << endl;
    for (i = 0; i < size; i++){
        cout << "Enter #" << (i + 1) << " ";
        cin >> *temp;
        temp++;
    }
    sortArray(scores, size);
    display(scores, size);
    
    delete[] scores;
    
    return 0;
}
