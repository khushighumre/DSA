// C. Problem: Write a C program to create a Linked list of Aadhar number of 4 employees. Then
// insert the 5th employee's Aadhar number in the middle of the list.

// Description:

// Create a list of 5 nodes containing integer numbers. Add another node at the 3rd position.

// A header pointer addresses the first node in the list. Each node points at the next node. While
// adding a node at 3rd position, we need to make the 2nd node points at new node and pointer of new
// node will point at the 3rd node. In this way we can add an additional node in between middle of
// the list.

// Online C compiler to run C program online
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct node{
    int aadhar;
    struct node *next;
};
struct node *head;
void insertAtindex ( int n , int i ){
    struct node *newNode = (struct node*)malloc(sizeof(struct node));
    newNode->aadhar = n;
    newNode->next=NULL;
    if (i == 1 )
    {
    newNode -> aadhar = n;
    newNode-> next = head;
    head = newNode;
    } else {
        struct node *temp;
        temp = head ;
        for (int l=1; l <=i-2; l++){
            temp=temp->next;
        }
        newNode->next = temp->next;
        temp-> next = newNode;
    }
}

int main() {
    
    struct node *n1, *n2, *n3, *n4;
    
    n1 = (struct node*)malloc(sizeof(struct node));
    n2 = (struct node*)malloc(sizeof(struct node));
    n3 = (struct node*)malloc(sizeof(struct node));
    n4 = (struct node*)malloc(sizeof(struct node));
    
    n1->aadhar = 1;
    n1-> next =n2;
    n2->aadhar =2;
    n2-> next =n3;
    n3->aadhar = 3;
    n3-> next =n4;
    n4->aadhar=4;
    n4-> next =NULL;
    
    head = n1;
    insertAtindex ( 6, 2);
    struct node *temp = head;
    while( temp!=NULL){
        printf("aadhar: %d \n", head-> aadhar);
        head = head->next;
    }
    
    return 0;
}