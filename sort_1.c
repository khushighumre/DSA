// A. Problem: Write a C program that implements the Bubble Sort
//  algorithm to sort an array of integers in ascending order.
//   Requirements: . The program should prompt the user to enter 
//   the size of the array (maximum size: 100) and the elements
//    of the array. . The program should implement the Bubble Sort
//     algorithm to sort the array in ascending order. . After 
//     sorting, the program should print the sorted array.// Online C compiler to run C program online
#include <stdio.h>

int main() {
    int size;
    int arr [1000];
    int temp=0;
    printf("length of array: ");
    scanf("%d",&size);
    for (int i=0; i<size;i++){
        printf("element: ");
        scanf("%d",&arr[i]);
    }
     
    for (int i=0; i<size; i++){
        for (int j=0; j<size-i-1; j++){
            if(arr[j]>arr[j+1]){
                temp=arr[j+1];
                arr[j+1] = arr[j];
                arr[j]=temp;
            }
        }
    }
    
    for (int i =0; i<size; i++){
        printf("elements after sort:%d \n", arr[i]);
    }
    
    return 0;
}