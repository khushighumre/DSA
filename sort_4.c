// A. Problem: Write a C program to sort an array of integers using the Merge Sort algorithm. However,
// the program should implement an optimized version of Merge Sort that skips the merge step if the
// two subarrays are already sorted in ascending order. The program should also keep track of the
// number of comparisons performed during the sorting process.

// Requirements:

// . The program should prompt the user to enter the size of the array (maximum size: 100) and
// the elements of the array.
// . The program should implement the Merge Sort algorithm to sort the array in ascending
// order.
// . If the program detects that the two subarrays in the merge step are already sorted in
// ascending order, it should skip the merge step for that subarray.
// . The program should keep track of the number of comparisons performed during the sorting
// process and print the total number of comparisons at the end.
// . After sorting, the program should print the sorted array.

// Online C compiler to run C program online
#include <stdio.h>
void printarr(int *arr, int size){
    for (int i=0; i<size; i++){
        printf("elements after sort: %d \n",arr[i]);
    }
}
int comparisons = 0; 
void merge (int *arr, int start, int mid, int end){
    // Optimization: If already sorted, SKIP merge
    comparisons++;  // comparing arr[mid] and arr[mid+1]
    if (arr[mid] <= arr[mid + 1]) {
        return;   // No merge needed
    }
    int i = start;
    int j  = mid+1;
    int k = start;
    int b[100];
    while ( i <=mid && j <=end){

        if (arr[i]<arr[j]){
            b[k]=arr[i];
            i++;
            k++;
        }else{
            b[k]=arr[j];
            j++;
            k++;
        }
    }
    while(i<=mid){
        b[k]=arr[i];
        i++;
        k++;
    }
    while(j<=end){
        b[k]=arr[j];
        j++;
        k++;
    }
    for(int l=start; l<=end; l++){
        arr[l]= b[l];
    }
    
}
void mergesort(int *arr, int start, int end){
    
    if (start< end){
        int mid= (start+end)/2;
        
        mergesort(arr,start ,mid );
        mergesort(arr,mid+1,end );
        merge(arr, start, mid, end);
    }
}

int main() {
    int arr[] = {4,3,6,7,2,4};
    int size=6;
    
    mergesort(arr,0,size-1);
    printarr (arr, size);
    printf("\nTotal Comparisons: %d\n", comparisons);

    return 0;
}