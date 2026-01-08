#include <iostream>
using namespace std;

// NOTES:
    // 2 methods for creating an array, in the stack or the heap
    // a dynamic array is better for size changes
    // size and length are different- size is for size of array, length is amount of elements in the array

// WITH POINTER (array in the heap)
struct Array {
//    int *A; // POINTER TO ARRAY (size is dynamic)
    int A[10]; // WITHOUT POINTER (size is fixed)
    int size; // size of array
    int length; // amount of elements
};

// Display all elements in the array
void Display(struct Array arr){
    int i;
    cout << "Your Elements: " << endl;
    for (i = 0; i < arr.length; i++){
        cout << arr.A[i] << " ";
    }
    cout << endl;
}

// ADD element to the end of the array
void Append(struct Array *arr, int x){
    if (arr->length < arr->size){
        arr->A[arr->length] = x;
        arr->length++;
    }
}

// ADD element to the index you desire
void Insert(struct Array *arr, int idx, int x){
    int i;
    if (idx >= 0 && idx <= arr->length){ // 0 <= idx <= length
        for (i = arr->length; i > idx; i--){
            arr->A[i] = arr->A[i - 1]; //WHEN WORKING BACKWARDS YOU GO RIGHT TO LEFT
        }
        arr->A[idx] = x;
        arr->length++;
    }
}

// Remove Element at given index
int Delete(struct Array *arr, int idx){
    int i;
    int x = 0;
    if (idx >= 0 && idx < arr->length){ //RANGE
        x = arr->A[idx];
        for (i = idx; i < arr->length-1; i++){
            arr->A[i] = arr->A[i+1]; //Moving elements over idx
            
        }
        arr->length--;
        return x;
    }
    return 0;
}

// Helps improve linear search
void swap(int *x, int *y){
    int temp = *x;
    *x = *y;
    *y = temp;
}

int LinearSearch(struct Array *arr, int key){
    int i;
    for (i = 0; i < arr->length; i++){
        if (arr->A[i] == key){
            //swap(&arr->A[i], &arr->A[i - 1]); //TRANSPOSITION
            //swap(&arr->A[i], &arr->A[0]); //MOVE TO FRONT/HEAD
            
            return key;
        }
    }
    return -1;
}


// NOT RECURSIVE - log n serach
int BinarySearch(struct Array arr, int key){
    int lo, hi, mid;
    lo = 0;
    hi = arr.length - 1;
    mid = (lo + hi) / 2;
    
    while (lo <= hi) {
        mid = (lo + hi) / 2;
        if (key == arr.A[mid]) {
            return mid;
        } else if (key < arr.A[mid]){
            hi = mid - 1;
        } else {
            lo = mid + 1;
        }
    }
    return -1;
}

// RECURSIVE - log n serach
int BinarySearch2(int a[], int lo, int hi, int key){
    int mid;
    if (lo <= hi){
        mid = (lo + hi) / 2;
        if (key == a[mid]){
            return mid;
        } else if(key < a[mid]){
            return BinarySearch2(a, lo, mid - 1, key);
        } else {
            return BinarySearch2(a, mid + 1, hi, key);
        }
    }
    return -1;
}

// GET - get element at given index
int Get(struct Array arr, int idx){
    if (idx >= 0 && idx < arr.length)
        return arr.A[idx];
    return -1;
}

// SET - get element and change it's value
void Set(struct Array *arr, int idx, int x){
    if (idx >= 0 && idx < arr->length){
        arr->A[idx] = x;
    }
}

// MAX - get the greatest value in array
int Max(struct Array arr){
    int num = arr.A[0];
    int i;
    for (i = 0; i < arr.length; i++){
        if (arr.A[i] > num){
            num = arr.A[i];
        }
    }
    return num;
}

// MIN - get the smallest value in array
int Min(struct Array arr){
    int num = arr.A[0];
    int i;
    for (i = 0; i < arr.length; i++){
        if (arr.A[i] < num){
            num = arr.A[i];
        }
    }
    return num;
}


// SUM - get sum of all elements (ALSO have RECURSIVE)
int Sum(struct Array arr){
    int sum = 0;
    int i;
    for (i = 0; i < arr.length; i++){
        sum += arr.A[i];
    }
    return sum;
}

// AVG - get the average of all elements divided by the length
float Avg(struct Array arr) {
    return (float)Sum(arr) / arr.length;
}


// REVERSE array - copy into new array backwards
void Reverse(struct Array *arr){
    int *B;
    int i, j;
    
    B = new int[arr->length];
    
    for (i = arr->length-1, j = 0; i >= 0; i--, j++){ // 2 Arrays in one loop
        B[j] = arr->A[i];
    }
    
    for (i = 0; i < arr->length; i++){
        arr->A[i] = B[i];
    }
}

// REVERSE array - swaping elements
void Reverse2(struct Array *arr){
    int i, j;
    for (i = 0, j = arr->length-1; i < j; i++, j--){
        swap(&arr->A[i], &arr->A[j]);
    }
}
//LEFT SHIFT/ROTATE - shift all elements to the left
//RIGHT SHIFT/ROTATE - shift all elements to the left

void Rearrange(struct Array *arr){
    int i, j;
    i = 0;
    j = arr->length-1;
    
    while (i < j){
        while(arr->A[i] < 0) {
            i++;
        }
        while (arr->A[i] >= 0){
            j--;
        }
        if (i < j) {
            swap(&arr->A[i], &arr->A[j]);
        }
    }
    
}

void InsertSort(struct Array *arr, int x){
    int i = arr->length-1;
    if (arr->length == arr->size){
        return;
    }
    while(i >= 0 && arr->A[i] > x){
        arr->A[i+1] = arr->A[i];
        i--;
    }
    arr->A[i + 1] = x;
    arr->length++;
}

int isSort(struct Array arr){
    int i;
    for (i = 0; i < arr.length; i++){
        if (arr.A[i] > arr.A[i + 1]){
            return 0;
        }
    }
    return 1;
}

struct Array* Merge(struct Array *arr, struct Array *arr2){
    int i, j, k;
    i = j = k = 0;
    
    struct Array *arr3 = new Array();
    
    while (i < arr->length && j < arr2->length){
        if (arr->A[i] < arr2->A[j]){
            arr3->A[k++] = arr->A[i++];
        } else {
            arr3->A[k++] = arr->A[j++];
        }
    }
    for (; i<arr->length; i++){
        arr3->A[k++] = arr->A[i];
    }
    for (; j<arr2->length; j++){
        arr3->A[k++] = arr->A[j];
    }
    arr3->length = arr->length + arr2->length;
    arr3->size = 15;
    
    return arr3;
}





int main() {
    // ----------------------------CODE WITH POINTER ---------------------------------
//    struct Array arr;
//    int i, n;
//    cout << "Enter size of an array: ";
//    cin >> arr.size;
//    arr.A = new int[arr.size];
//    arr.length = 0;
//    
//    cout << "Enter number of elements you want to enter: ";
//    cin >> n;
//    arr.length = n;
//    
//    cout << "Enter " << n << " elements seperated by a space" << endl;
//    for (i = 0; i < n; i++){
//        cin >> arr.A[i];
//    }
//    Display(arr);
//    Append(&arr, 10);
//    Display(arr);
    //=================================OUTPUT=========================================
//    Enter size of an array: 10
//    Enter number of elements you want to enter: 5
//    Enter 5 elements seperated by a space
//    1 2 3 4 5
//
//    Your Elements:
//    1 2 3 4 5
//    Your Elements:
//    1 2 3 4 5 10
    //===============================================================================
    
    // ----------------------------CODE WITHOUT POINTER ---------------------------------
    struct Array arr = {{1, 2, 3, 4, 5}, 15, 5};
    struct Array arr2 = {{2, 4, 6, 8, 12}, 15, 5};
    struct Array *arr3; // IN ORDER TO MERGE THEM

    
    Display(arr);
    Append(&arr, 10);
    Display(arr);
    Insert(&arr, 3, 27);
    Display(arr);
    Delete(&arr, 3);
    Display(arr);
    cout << LinearSearch(&arr, 10) << endl;
    cout << BinarySearch(arr, 2) << endl;
    cout << BinarySearch2(arr.A, 0, arr.length, 5) << endl;
    cout << Get(arr, 5) << endl;
    Set(&arr, 3, 23);
    Set(&arr, 0, 34);
    Set(&arr, 4, 53);
    Display(arr);
    cout << Max(arr) << endl;
    cout << Min(arr) << endl;
    cout << Sum(arr) << endl;
    cout << Avg(arr) << endl;
    Reverse(&arr);
    Display(arr);
    Reverse2(&arr);
    Display(arr);
    InsertSort(&arr, 11);
    Display(arr);
    cout << isSort(arr) << endl;
    arr3 = Merge(&arr, &arr2);
    Display(*arr3);
    //=================================OUTPUT=========================================
//    Your Elements:
//    1 2 3 4 5
//    Your Elements:
//    1 2 3 4 5 10
    //===============================================================================
    
    
    
    

    return 0;
}
