// A. Problem: Create a Linked list to store and print roll number, name and age of 3 students.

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
    int roll_no;
    char name[50];
    int age;
    struct node *next;
};


int main() {
   
    struct node *n1, *n2, *n3;
    
    n1 = (struct node*)malloc(sizeof(struct node));
    n2 = (struct node*)malloc(sizeof(struct node));
    n3 = (struct node*)malloc(sizeof(struct node));
    
    n1->roll_no = 1;
    strcpy(n1->name, "khushi");
    n1->age =18;
    n1->next = n2;
    
    n2->roll_no = 2;
    strcpy(n2->name, "om");
    n2->age =22;
    n2->next = n3;
    
    n3->roll_no = 3;
    strcpy(n3->name, "aryan");
    n3->age =19;
    n3->next = NULL;
    
    struct node *head = n1;
    
    while(head !=NULL){
        printf("name: %s \n", head-> name);
        printf("age: %d \n", head-> age);
        printf("roll no: %d \n", head-> roll_no);
        head = head->next;
    }
    
    return 0;
}