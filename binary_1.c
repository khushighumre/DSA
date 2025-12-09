// C. Problem: Write a C program to find the smallest missing positive integer from a sorted array of
// integers. The array may contain duplicates and negative numbers, but it is guaranteed to be sorted
// in ascending order. Your program should return the smallest missing positive integer not present in
// the array.

// Write a function int findSmallestMissingPositive(int arr[], int size) that takes the following
// parameters:

// arr: A sorted array of integers.
// size: The number of elements in the array.
// The function should return the smallest missing positive integer.

// Input: {-4, -2, 0, 1, 2, 4, 5};
// Output:
// Smallest missing positive integer: 

#include <stdio.h>

int findSmallestMissingPositive(int arr[], int size){
    int low =0;
    int end = size-1;
    
    while (low<=end && arr[low]<=0){
        low++;
    }
    
    int start = low;
    int left = low;
    int right = end;
    int ans=1;
    
    while(left<=right){
        int mid = (left+right)/2;
        int expected = (mid-start +1);
        
        
        if (arr[mid]== expected){
            left = mid+1;
        }else if (arr[mid]>expected){
            ans= expected;
            right=mid-1;
        }else{
            left = mid+1;
        }
        
    }
    return ans;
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
    int result = findSmallestMissingPositive(arr1, length);
    printf("The smallest positive missing integer is: %d\n", result);

    return 0;
}