// D. Problem: Write a C program to find the index of a target word in a sorted array of words. The
// array is sorted in lexicographic (dictionary) order. Your program should perform a binary search to
// find the index of the target word in the array, if it exists. If the target word is not present in the
// array, your program should return -1.

// Write a function int binarySearchWords(char* words[], int size, char* target) that takes the
// following parameters:

// words: An array of strings representing the sorted words.
// size: The number of elements in the array.
// target: The target word to search for.
// The function should return the index of the target word in the array, or -1 if it is not found.

// Input:

// words[] = {"apple", "banana", "cherry", "grape", "orange", "peach"};
// char* target = "grape";

// Output: Target word 'grape' found at index 3


// Online C compiler to run C program online
#include <stdio.h>
#include <string.h>
int binarySearchWords(char words[][100], int size, char* target){

    int left = 0;
    int right = size -1;
    
    while(left<=right){
        int mid = (left+right)/2;
        
        int cmp = strcmp(words[mid], target);
     
        if (cmp==0){
            return mid;
        }else if (cmp>0){
            right=mid-1;
        }else{
            left = mid+1;
        }
    }
    return -1;
}
int main() {
    int length;
    char word[1000][100];
    char target[100];
    printf("length of array: ");
    scanf("%d",&length);
    for (int i=0; i<length;i++){
        printf("element: ");
        scanf("%s",word[i]);
    };
    printf("target: ");
    scanf("%s",target);
    int result = binarySearchWords(word, length, target);
    
    if (result == -1){
        printf("word not found");
    }
    else{
        printf("word found at index %d", result);
    }

    return 0;
}

// string compare krne ke liye use strcmp
// for lexicographically strcmp give 0 if equal, 1 if greater, -1 if less
// char ke input ke liye scanf me & nhi lagana hota