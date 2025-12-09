// D. Problem: Write a C program to create Double Linked list of storing heights of 10 students.
// Then (i) delete one student data from middle of the list, (ii) delete one node from the beginning of
// the remaining list, (iii) delete one node from the end of the remaining list.



#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct node{
    int height;
    struct node *next;
    struct node *prev;
};
struct node *head = NULL;
struct node *prev = NULL;

struct node* createNode (int val){
    struct node *newNode = (struct node*)malloc(sizeof(struct node));
    newNode->height = val;
    newNode->next =NULL;
    newNode->prev =NULL;
    return newNode;
}

void insertNode (int n){
    struct node *p = createNode(n);
    if (head==NULL){
        head=p;
    }else
    {struct node *temp = head;
    while(temp->next!=NULL){
        temp=temp->next;
    }
    temp->next=p;
    p->prev=temp;
    p->next= NULL;}
}

int length(){
    int count=0;
    struct node *temp = head;
    while(temp->next !=NULL){
        count++;
        temp= temp->next;
        
    }
    return count;
}

void deletefromBeg (){
  if (head == NULL)    // empty list
        return;
  if (head->next == NULL) {
      free(head);
        head = NULL;
        return;
    }
    struct node *temp = head;
    head= head->next;
    head->prev=NULL;
    free(temp);
}
void deletefromMid (){
    if(head==NULL){return;}
    
    if (head->next == NULL){
        deletefromBeg();
        return;
    }
    int len=length();
    int mid = len/2;
    struct node *q = head;
    
    for (int i =0; i<mid; i++){
        q= q->next;
    }
    
    if (q-> prev != NULL){
        q->prev->next = q->next;
    }else{
        head = q->next;
    }
    
    if (q->next!=NULL){
        q->next->prev=q->prev;
    }
    free(q);
}

void deletefromEnd (){
    if (head-> next== NULL){
        free(head);
        head= NULL;
        return;
    }
    struct node *temp = head;
 
    while(temp->next!=NULL){
        temp=temp->next;
    }
    
    temp->prev->next=NULL;
    free(temp);
}


int main() {
    
    for (int i=0; i<=10; i++){
        insertNode(i);
    }
    
    deletefromMid ();
    deletefromBeg ();
    deletefromEnd ();
    while(head !=NULL){
        printf("height: %d \n", head-> height);
        head = head->next;
    }
    
    return 0;
}