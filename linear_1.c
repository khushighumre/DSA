// A. Problem: Find the smallest positive integer missing from an unsorted array of integers.
// Description: You are given an array of integers, which may contain both positive and negative
// numbers. However, the array does not contain any duplicate elements. Your task is to write a C
// program to find the smallest positive integer that is missing from the array.
// Write a function int findMissingInteger(int arr[], int size) that takes the following parameters:
// ● arr: An array of integers.
// ● size: The size of the array.
// The function should return the smallest positive integer that is missing from the array. If no
// positive integer is missing, the function should return the next positive integer after the maximum
// element in the array.
// Example:
// Input array: {-2, 1, 3, 4, 6, 2}
// Output: The smallest positive missing integer is: 5

#include <stdio.h>

int isPresent(int arr[],int size, int k){
    for (int i =0; i<size; i++)
    {
        if (arr[i]==k){
            return 1;
        }
    }
    return 0;
}

int findMissingInteger(int arr[], int size){
    int i=1;
    while(1){
        if(!isPresent(arr, size, i)){
            return i;
        }
        i++;
    }
}

int main() {
    int length;
    int arr1 [1000];
    printf("length of array: ");
    scanf("%d",&length);
    for (int i=0; i<length;i++){
        printf("element: ");
        scanf("%d",&arr1[i]);
    };
    int result = findMissingInteger(arr1, length);
    printf("The smallest positive missing integer is: %d\n", result);

    return 0;
}