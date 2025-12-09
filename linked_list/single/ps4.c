// D. Problem: Write a C program to create Linked list of storing heights of 10 students. Then (i)
// delete one student data from middle of the list, (ii) delete one node from the beginning of the
// remaining list, (iii) delete one node from the end of the remaining list.

// Online C compiler to run C program online
#include <stdio.h>
#include <stdlib.h>
struct node{
    int height ;
    struct node *next;
};

struct node *head = NULL;

struct node* createNode (int val){
    struct node *newNode = (struct node*)malloc(sizeof(struct node));
    newNode->height = val;
    newNode->next = NULL;
    return newNode;
}

void insertNode (int n){
    struct node *p = createNode(n);
    if (head== NULL){
        head = p;
        return;
    }else{
        struct node *temp = head ;
        while(temp->next!=NULL){
            temp= temp->next;
        }
        temp->next = p;
        p->next = NULL;
    }
}

void deleteFromBeg (){
    if (head == NULL) return;
    struct node *temp = head;
    head = head->next;
    free(temp);
}
int length (){
    int count=1;
    struct node *temp = head;
     while(temp->next!=NULL){
            temp= temp->next;
            count++;
        }
    return count;
}
void deleteFromMid (){
    int len = length();
    int mid = len/2;
    
    if (head == NULL) return;
    if (mid == 0) {  // Only one node
        deleteFromBeg();
        return;
    }
    struct node *p = head;
    struct node *q = head;
    for (int i =0 ; i<mid -1; i++ ){
        p = p ->next;
    }
    q = p->next;
    p->next = q->next;
    free(q);
}

void deleteFromEnd (){
    if (head == NULL) return;
    if (head->next==NULL){
        free(head);
        head = NULL;
        return;
    }
    struct node *temp = head;
    struct node *p = head;
    
    while(temp->next!=NULL){
            temp= temp->next;
    }
    
    while(p->next->next!=NULL){
        p=p->next;
    }
    free(temp);
    p->next=NULL;
    
}

void display(){
     struct node *temp = head;
     while(temp->next!=NULL){
         printf("%d \n",temp->height);
        temp= temp->next;
    }
}
int main() {
    // Write C code here
    for (int i =0; i<=10;i++){
        insertNode(i);
    }
    
    
    deleteFromMid();
    // deleteFromBeg();
    // deleteFromEnd();
    display();
    return 0;
}