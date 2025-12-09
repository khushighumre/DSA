// B. Problem: Write a C program to create a Double Linked list of PAN numbers of 4 employees.
// Then insert the 5th employee's PAN number at the beginning of the list.
// Description:

// Create a list of 5 nodes containing integer numbers. Add another node at the beginning of the list.

// A header pointer addresses the first node in the list. Each node points at the next node. While
// adding a node at 1t position, we need to make the header pointer addresses the new node and the
// new node points at the 1$t node.


#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct node{
    int pan;
    struct node *next;
    struct node *prev;
};
struct node *head ;
struct node *prev ;
void insertAtBeg (int n ){
    struct node *newNode = (struct node*)malloc(sizeof(struct node));
    newNode -> pan = n;
    newNode->prev= NULL;
    newNode-> next = head;
    
    head = newNode;
}

int main() {
    
    struct node *n1, *n2, *n3, *n4, *n5;
    
    n1 = (struct node*)malloc(sizeof(struct node));
    n2 = (struct node*)malloc(sizeof(struct node));
    n3 = (struct node*)malloc(sizeof(struct node));
    n4 = (struct node*)malloc(sizeof(struct node));
    n5 = (struct node*)malloc(sizeof(struct node));
    
    n1->prev= NULL;
    n1->pan = 1;
    n1-> next =n2;
    n2->prev=n1;
    n2->pan =2;
    n2-> next =n3;
    n3->prev=n2;
    n3->pan = 3;
    n3-> next =n4;
    n4->prev = n3;
    n4->pan=4;
    n4-> next =n5;
    n5->prev = n4;
    n5->pan=5;
    n5-> next =NULL;
    
    head = n1;
    insertAtBeg ( 6);
    while(head !=NULL){
        printf("pan: %d \n", head-> pan);
        head = head->next;
    }
    
    return 0;
}