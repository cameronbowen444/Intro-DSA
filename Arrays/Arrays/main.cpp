#include <iostream>
using namespace std;

int main() {
//    // -----------STATIC ARRAY VS DYNAMIC ARRAY--------------
//    int A[5] = {2, 4, 6, 8, 10};
//    int *p;
//    p = new int[5];
//    int i;
//
//    p[0] = 3;
//    p[1] = 5;
//    p[2] = 7;
//    p[3] = 9;
//    p[4] = 11;
//    
//    for (i = 0; i < 5; i++){
//        cout << A[i] << " ";
//    }
//    cout << endl;
//    for (i = 0; i < 5; i++){
//        cout << A[i] << " ";
//    }
//    cout << endl;
//    
//    delete [] p;
//    // END----------------------------------
    
    
//    // ----------CHANGING ARRAY SIZE------------------
//    int *p, *q;
//    p = new int[5];
//    int i;
//    
//    p[0] = 3;
//    p[1] = 5;
//    p[2] = 7;
//    p[3] = 9;
//    p[4] = 11;
//    
//    for (i = 0; i < 5; i++){
//        cout << p[i] << " ";
//    }
//    cout << endl;
//    
//    // NOW CHANGING SIZE
//    q = new int[10];
//    for (i = 0; i < 5; i++) {
//        q[i] = p[i];
//    }
//    delete [] p; // first delete array
//    p = q; // then point p to qs array
//    q = nullptr; // now point q to null (dedicate it to p only)
//    
//    p[5] = 13;
//    p[6] = 15;
//    p[7] = 17;
//    p[8] = 19;
//    p[9] = 21;
//    
//    for (i = 0; i < 10; i++){
//        cout << p[i] << " ";
//    }
//    cout << endl;
//    // END----------------------------------
    
//    // ----------2D ARRAY------------------
//    //86 on udemy for reference
//    
//    // 1st way
//    int i, j;
//    int A[3][4] = {{1, 2, 3, 4}, {2, 4, 6, 8}, {1, 3, 5, 7}}; // stack memory
//    
//    // 2nd way
//    int *B[3]; //still in stack memory
//    B[0] = new int[4]; // heap memory
//    B[1] = new int[4]; // heap memory
//    B[2] = new int[4]; // heap memory
//    B[1][0] = 2;
//    B[2][2] = 4;
//    
//    // 3rd way
//    int **C;
//    C = new int*[3];
//    C[0] = new int[4];
//    C[1] = new int[4];
//    C[2] = new int[4];
//    C[0][0] = 5;
//    C[2][2] = 4;
//    
//    for (i = 0; i < 3; i++){
//        for (j = 0; j < 4; j++){
//            cout << B[i][j] << " "; // Change as B or C and works same way
//        }
//        cout << endl;
//    }
//    // END----------------------------------
    
    // C++ follow row major mapping (might be important, not sure yet) (python also using row major mapping)
    // 
    
    
    return 0;
}
