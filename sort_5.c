// B. Problem: Do a Time Complexity Comparison on the Code (A), when implemented using Quick Sort
// with Merge Sort on random data (10000).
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
// double time_taken =((double)(end - start)) / CLOCKS_PER_SEC;


// Online C compiler to run C program online
#include <stdio.h>
#include <time.h>


void merge (int *arr, int start, int mid, int end){
    
    int i = start;
    int j  = mid+1;
    int k = start;
    int b[100];
    int temp;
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
int partition (int *arr1, int start, int end){
    int pivot = arr1[start];
    int i = start+1;
    int j= end;
    int temp;
    do
    {while (arr1[i]< pivot){
        i++;
    }
    while(arr1[j]>pivot){
        j--;
    }
        if (i < j)
        {
            temp = arr1[i];
            arr1[i] = arr1[j];
            arr1[j] = temp;
        }
    }while(i<j);
    temp = arr1[j];
    arr1[j]=arr1[start];
    arr1[start] = temp;
    return j;
}

int quicksort (int *arr, int start, int end){
    if(start <end)
    {
    int partitionindex = partition (arr, start, end);
    
    quicksort(arr, start , partitionindex-1);
    quicksort(arr, partitionindex+1 , end);
        
    }
}

int main() {
    int arr[] = {4,3,6,7,2,4};
    int arr1[] = {4,3,6,7,2,4};
    int size=6;
    
    clock_t start = clock();
    mergesort(arr,0,size-1);
    clock_t end= clock();
    double merge = ((double)(end-start)) / CLOCKS_PER_SEC; 
    
    start = clock();
    quicksort(arr1,0,size-1);
    end= clock();
    double quick = ((double)(end-start)) / CLOCKS_PER_SEC; 
    
    printf("Merge Sort: %f seconds\n", merge);
    printf("quick Sort: %f seconds\n", quick);
  

    return 0;
}