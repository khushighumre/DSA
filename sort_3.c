// C. Problem: Do a Time Complexity Comparison on the Code (B), when implemented using Bubble,
// Selection and Insertion Sort, on random data (10000).

// Requirements:

// . Generates an array of Random Integer and save it in arr[].
// . Copy the content of arr[] into arr1[], arr2[], arr3[].
// . performs Bubble Sort, Selection Sort, and Insertion Sort on the array, and measures the
// execution time of each algorithm. The time taken for each sorting
// . Use #include<time.h> header file, and its library clock() to capture the current time. Use
// following syntax
// clock_t start = clock();
// // write your code or call process
// clock_t end = clock();
// //calculate the time difference as
// double time_taken = ((double)(end - start)) / CLOCKS_PER_SEC;


// Online C compiler to run C program online
#include <stdio.h>
#include <time.h>
#include <stdlib.h> 
int insertion_sort(int *arr, int size){
    int j;
    for (int i=0; i<size; i++){
        int key = arr[i];
        j=i-1;
        while(j>=0 && arr[j]> key){
            arr[j+1]=arr[j];
            j--;
        }
        arr[j+1]=key;
    }
}

int selection_sort(int *arr, int size){
    int min;
    int temp;
    for (int i=0; i< size; i++){
        min = i;
        for (int j=i+1; j<size; j++){
            if(arr[j]<arr[min]){
                min =j;
            }
        }
        temp = arr[i];
        arr[i]= arr[min];
        arr[min]= temp;
    }
}

int bubble_sort(int *arr, int size){
    int temp;
    for (int i=0; i<size; i++){
        for (int j=0; j<size-i-1; j++){
            if(arr[j]>arr[j+1]){
                temp=arr[j+1];
                arr[j+1] = arr[j];
                arr[j]=temp;
            }
        }
    }
}

int main() {
    int size = 10000;               // FIXED: requirement says random 10000
    int arr[10000], arr1[10000], arr2[10000], arr3[10000];

    // ---------------- GENERATE RANDOM ARRAY ----------------
    for(int i=0; i<size; i++){
        arr[i] = rand() % 10000;    // generate random numbers
        arr1[i] = arr[i];           // copy
        arr2[i] = arr[i];           // copy
        arr3[i] = arr[i];           // copy
    }

    // ---------------- BUBBLE SORT TIME ----------------
    clock_t start = clock();        // START TIME
    bubble_sort(arr1, size);
    clock_t end = clock();          // END TIME
    double t_bubble = (double)(end - start) / CLOCKS_PER_SEC;

    // ---------------- INSERTION SORT TIME ----------------
    start = clock();
    insertion_sort(arr2, size);
    end = clock();
    double t_insertion = (double)(end - start) / CLOCKS_PER_SEC;

    // ---------------- SELECTION SORT TIME ----------------
    start = clock();
    selection_sort(arr3, size);
    end = clock();
    double t_selection = (double)(end - start) / CLOCKS_PER_SEC;

    // ---------------- OUTPUT ----------------
    printf("\nTime Taken:\n");
    printf("Bubble Sort:    %f seconds\n", t_bubble);
    printf("Insertion Sort: %f seconds\n", t_insertion);
    printf("Selection Sort: %f seconds\n", t_selection);

    return 0;
}