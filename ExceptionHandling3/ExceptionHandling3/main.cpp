
#include <iostream>
using namespace std;

int reverseArr(int arr[], int lo, int hi){
    if (lo >= hi) return 1;
    
    int temp = arr[lo];
    arr[lo] = arr[hi];
    arr[hi] = temp;
    return reverseArr(arr, lo+1, hi-1);
}

// BETTER SOLUTION
int repeatedAdd(int n, int m, int sum = 0){
    if (m == 0) return sum;
    return repeatedAdd(n, m-1, sum += n);
}

 ANOTHER WAY TO DO IT
int repeatedAdd(int n, int m){
    if (m == 0) return 0;
    return n + repeatedAdd(n, m-1);
}

int mystery(int list[], int first, int last)
{
    if (first == last)
        return list[first];
    else
        return list[first] + mystery(list, first + 1, last);
}

int main() {
    int arr[] = {2, 4, 6, 8, 10, 12, 14, 16, 18, 20};
    reverseArr(arr, 0, 9);
    
    for (int i = 0; i < 10; i++){
        cout << arr[i] << " ";
    }
    cout << endl;
    
    cout << repeatedAdd(3, 4) << endl;
    cout << repeatedAdd(5, 9) << endl;
    
    int alpha[5] = {1, 4, 5, 8, 9};
    cout << mystery(alpha, 0, 4) << endl;
    return 0;
}
