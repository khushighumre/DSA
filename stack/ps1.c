// Online C compiler to run C program online
#include <stdio.h>
#include <stdlib.h>
struct node {
    int data;
    struct node *next;
};

struct node *top = NULL;

int isEmpty (){
    if (top== NULL){
        return 1;
    }else {
        return 0;
    }
}

int isFull (){
    struct node *p = (struct node*)malloc(sizeof(struct node));
    if (p==NULL){
        return 1;
    }else{
        free(p);
        return 0;
    }
}

void push (int n){
    struct node *p = (struct node*)malloc(sizeof(struct node));
    p->data =n ;
    p->next =NULL;
    if (top==NULL){
        top = p;
    }else {
        p-> next =top;
        top=p;
    }
}

int pop (){
    if (isEmpty()){
        printf("stack is empty");
         
    }
    struct node *temp =top;
    top = top-> next;
    int x = temp->data;
    free(temp);
    return x;
}


void conversion (int num , int base ){
    while(num >0){
    int rem = num % base;
    push(rem);
    num = num / base;
    }
    while(!isEmpty())
    {
    int val =pop();
    if (base ==16){
        char hexa[] = 
            "0123456789ABCDEF"
        ;
        printf("%c",hexa[val]);
    }else
    {printf("%d",val);}}
}


int main() {
    
    conversion(13, 16);
    return 0;
}