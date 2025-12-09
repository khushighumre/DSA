// A. Problem: Create a Double Linked list to store and print roll number, name and age of 3
// students.

// Description:

// Assume the list with three nodes n1, n2 and n3 for 3 students.

// Create a structure as a collection three variables - Name, Roll No & Age. Structure will also
// contain a pointer variable which will point to the next node. Pointer of the last will element will
// point to NULL.

// Online C compiler to run C program online
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct node{
    int roll ;
    char name[50];
    int age;
    struct node *next;
    struct node *prev;
};

int main() {
   struct node *n1, *n2, *n3;
    n1 = (struct node*)malloc(sizeof(struct node));
    n2 = (struct node*)malloc(sizeof(struct node));
    n3 = (struct node*)malloc(sizeof(struct node));
    
    struct node *head = n1;
    struct node *prev = NULL;
    n1->prev = NULL;
    n1->roll = 1;
    strcpy(n1->name, "khushi");
    n1->age =18;
    n1->next = n2;
    
    n2->prev = n1;
    n2->roll = 2;
    strcpy(n2->name, "om");
    n2->age =22;
    n2->next = n3;
    
    n3->prev= n2;
    n3->roll = 3;
    strcpy(n3->name, "aryan");
    n3->age =19;
    n3->next = NULL;
    
    while(head !=NULL){
        printf("name: %s \n", head-> name);
        printf("age: %d \n", head-> age);
        printf("roll no: %d \n", head-> roll);
        head = head->next;
    }
    
    return 0;
}