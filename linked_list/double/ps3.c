// C. Problem: Write a C program to create a Double Linked list of Aadhar number of 4 employees.
// Then insert the 5th employee's Aadhar number in the middle of the list.

// Description:

// Create a list of 5 nodes containing integer numbers. Add another node at the 3rd position.

// A header pointer addresses the first node in the list. Each node points at the next node. While
// adding a node at 3rd position, we need to make the 2nd node points at new node and pointer of new
// node will point at the 3rd node. In this way we can add an additional node in between middle of
// the list.


#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct node{
    int aadhar;
    struct node *next;
    struct node *prev;
};
struct node *head ;
struct node *prev ;

int length(){
    int count=0;
    struct node *temp = head;
    while(temp->next !=NULL){
        temp= temp->next;
        count++;
    }
    return count;
}
void insertAtMid (int n ){
    struct node *newNode = (struct node*)malloc(sizeof(struct node));
    newNode -> aadhar = n;
    newNode->prev= NULL;
    newNode-> next = NULL;
    
    int len=length();
    int mid = len/2;
    struct node *p = head;
    struct node *q = head;
    for (int i =0; i<mid-1; i++){
        p= p->next;
    }
    for (int i =0; i<mid; i++){
        q= q->next;
    }
    
    p->next = newNode;
    newNode->prev=p;
    newNode->next=q;
    q->prev=newNode;
}



int main() {
    
    struct node *n1, *n2, *n3, *n4, *n5;
    
    n1 = (struct node*)malloc(sizeof(struct node));
    n2 = (struct node*)malloc(sizeof(struct node));
    n3 = (struct node*)malloc(sizeof(struct node));
    n4 = (struct node*)malloc(sizeof(struct node));
    n5 = (struct node*)malloc(sizeof(struct node));
    
    n1->prev= NULL;
    n1->aadhar = 1;
    n1-> next =n2;
    n2->prev=n1;
    n2->aadhar =2;
    n2-> next =n3;
    n3->prev=n2;
    n3->aadhar = 3;
    n3-> next =n4;
    n4->prev = n3;
    n4->aadhar=4;
    n4-> next =n5;
    n5->prev = n4;
    n5->aadhar=5;
    n5-> next =NULL;
    
    head = n1;
    insertAtMid ( 6);
    while(head !=NULL){
        printf("pan: %d \n", head-> aadhar);
        head = head->next;
    }
    
    return 0;
}