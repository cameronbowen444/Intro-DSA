#include <iostream>
#include <iomanip>
using namespace std;


int main() {
    int** votes;
    
    int rows = 50, cols = 10, i, j;
    votes = new int*[cols];
    
    for (i = 0; i < rows; i++){
        votes[i] = new int[cols];
    }
    
    for (i = 0; i < rows; i++){
        for (j = 0; j < cols; j++){
            cout << votes[i][j] << " ";
        }
        cout << endl;
    }
    
    for (i = 0; i < rows; i++){
        delete[] votes[i];
    }
    
    delete[] votes;
    return 0;
}
