#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

// Global top pointer
struct Node* top = NULL;

// Function to traverse the stack
void linkedListTraversal() {
    struct Node* ptr = top;
    if (ptr == NULL) {
        printf("Stack is empty\n");
        return;
    }
    printf("Stack elements:\n");
    while (ptr != NULL) {
        printf("%d\n", ptr->data);
        ptr = ptr->next;
    }
}

// Check if stack is empty
int isEmpty() {
    return top == NULL;
}

// Check if stack is full (memory allocation fails)
int isFull() {
    struct Node* p = (struct Node*)malloc(sizeof(struct Node));
    if (p == NULL) {
        return 1;
    } else {
        free(p); // free memory immediately
        return 0;
    }
}

// Push an element onto the stack
void push(int x) {
    if (isFull()) {
        printf("Stack overflow\n");
        return;
    }
    struct Node* n = (struct Node*)malloc(sizeof(struct Node));
    n->data = x;
    n->next = top;
    top = n;
    printf("%d pushed onto stack\n", x);
}

// Pop an element from the stack
void pop() {
    if (isEmpty()) {
        printf("Stack underflow\n");
        return;
    }
    struct Node* n = top;
    top = top->next;
    int x = n->data;
    free(n);
    printf("Popped element: %d\n", x);
}

// Peek at a position (1-based index)
int peek(int pos) {
    if (isEmpty()) {
        printf("Stack is empty\n");
        return -1;
    }
    struct Node* ptr = top;
    for (int i = 0; i < pos - 1 && ptr != NULL; i++) {
        ptr = ptr->next;
    }
    if (ptr != NULL) {
        return ptr->data;
    } else {
        printf("Not a valid position\n");
        return -1;
    }
}

int main() {
    printf("Stack Operations using Linked List with global top\n\n");

    // Push elements
    push(5);
    push(10);
    push(0);
    push(1);

    // Display stack
    linkedListTraversal();

    // Pop one element
    pop();

    // Display stack after pop
    linkedListTraversal();

    // Peek elements
    printf("Peeking at position 2: %d\n", peek(2));
    printf("Peeking at position 5: %d\n", peek(5));

    return 0;
}
