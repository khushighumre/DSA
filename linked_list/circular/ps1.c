// Create
// Insert at any position
// Delete from any position
// Search the element and delete

// Problem: Write a C program to create Menu driven program to do following operation on
// Circular Linked list

// 1.
// 2.
// 3.
// 4.
// 5. Reverse



#include <stdio.h>
#include <stdlib.h>

// Node structure for Circular Linked List
struct Node {
    int data;
    struct Node *next;
};

struct Node *head = NULL;

// Function to create a new node
struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

// Insert at end (Create)
void insertEnd(int data) {
    struct Node* newNode = createNode(data);

    if (head == NULL) { // Empty list
        head = newNode;
        newNode->next = head;
        return;
    }

    struct Node* temp = head;
    while (temp->next != head) {
        temp = temp->next;
    }

    temp->next = newNode;
    newNode->next = head; // maintain circular link
}

// Insert at any position using for-loop
void insertAtPosition(int index, int data) {
    struct Node* newNode = createNode(data);

    if (head == NULL || index == 0) { // Insert at beginning
        if (head == NULL) { // Empty list
            head = newNode;
            newNode->next = head;
            return;
        }
        // Find last node
        struct Node* last = head;
        while (last->next != head)
            last = last->next;

        newNode->next = head;
        last->next = newNode;
        head = newNode;
        return;
    }

    // Two-pointer traversal using for-loop
    struct Node* p = head;
    struct Node* q = head;
    for (int i = 0; i < index; i++) {
        p = q;
        q = q->next;
    }

    p->next = newNode;
    newNode->next = q;
}

// Delete at any position using for-loop
void deleteAtPosition(int index) {
    if (head == NULL) return;

    if (index == 0) { // Delete first node
        struct Node* last = head;
        while (last->next != head)
            last = last->next;

        struct Node* temp = head;
        if (head->next == head) { // Single node
            head = NULL;
        } else {
            head = head->next;
            last->next = head;
        }
        free(temp);
        return;
    }

    // Two-pointer traversal using for-loop
    struct Node* p = head;
    struct Node* ptr = head->next;
    for (int i = 0; i < index - 1; i++) {
        p = ptr;
        ptr = ptr->next;
    }

    p->next = ptr->next;
    free(ptr);
}

// Search an element and delete
void deleteElement(int data) {
    if (head == NULL) return;

    struct Node* p = head;
    int index = 0;
    do {
        if (p->data == data) {
            deleteAtPosition(index);
            return;
        }
        p = p->next;
        index++;
    } while (p != head);
}

// Reverse circular linked list
void reverse() {
    if (head == NULL || head->next == head) return;

    struct Node *prev = NULL, *curr = head, *next = NULL;

    do {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    } while (curr != head);

    head->next = prev;
    head = prev;
}

// Display list
void display() {
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }

    struct Node* ptr = head;
    do {
        printf("%d -> ", ptr->data);
        ptr = ptr->next;
    } while (ptr != head);
    printf("(head)\n");
}

// Main menu
int main() {
    int choice, data, pos;

    while (1) {
        printf("\n--- Circular Linked List Menu ---\n");
        printf("1. Create (Insert at End)\n");
        printf("2. Insert at any position\n");
        printf("3. Delete from any position\n");
        printf("4. Search element and delete\n");
        printf("5. Reverse list\n");
        printf("6. Display list\n");
        printf("7. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                printf("Enter data to insert: ");
                scanf("%d", &data);
                insertEnd(data);
                break;
            case 2:
                printf("Enter position and data: ");
                scanf("%d %d", &pos, &data);
                insertAtPosition(pos, data);
                break;
            case 3:
                printf("Enter position to delete: ");
                scanf("%d", &pos);
                deleteAtPosition(pos);
                break;
            case 4:
                printf("Enter element to search and delete: ");
                scanf("%d", &data);
                deleteElement(data);
                break;
            case 5:
                reverse();
                printf("List reversed.\n");
                break;
            case 6:
                display();
                break;
            case 7:
                exit(0);
            default:
                printf("Invalid choice! Try again.\n");
        }
    }

    return 0;
}
