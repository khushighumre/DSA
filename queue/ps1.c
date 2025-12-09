// Problem Statement: Implement a Queue and Perform Enqueue, Dequeue, and
// Display

// Tasks:

// Create a queue of integers with a fixed size (e.g., size = 5).
// Provide a menu-driven interface with the following operations:
// Enqueue an element
// Dequeue an element
// Peek the front element
// Display all elements
// Exit

#include <stdio.h>
#include <stdlib.h>

struct queue {
    int size;
    int f;
    int r;
    int *arr;
};

int isFull(struct queue *q) {
    return q->r == q->size - 1;
}

int isEmpty(struct queue *q) {
    return q->r == q->f;
}

void enqueue(struct queue *q, int n) {
    if (isFull(q)) {
        printf("Queue is Full\n");
    } else {
        q->r++;
        q->arr[q->r] = n;
        printf("%d enqueued\n", n);
    }
}

int dequeue(struct queue *q) {
    if (isEmpty(q)) {
        printf("Queue is Empty\n");
        return -1;
    } else {
        q->f++;
        return q->arr[q->f];
    }
}

int peek(struct queue *q) {
    if (isEmpty(q)) {
        printf("Queue is Empty\n");
        return -1;
    } else {
        return q->arr[q->f + 1];
    }
}

void display(struct queue *q) {
    if (isEmpty(q)) {
        printf("Queue is Empty\n");
        return;
    }
    printf("Queue elements: ");
    for (int i = q->f + 1; i <= q->r; i++) {
        printf("%d ", q->arr[i]);
    }
    printf("\n");
}

int main() {
    struct queue q;
    q.size = 5;
    q.f = q.r = -1;
    q.arr = (int *)malloc(q.size * sizeof(int));

    int choice, value;

    while (1) {
        printf("\n--- Queue Menu ---\n");
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Peek Front\n");
        printf("4. Display Queue\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value to enqueue: ");
                scanf("%d", &value);
                enqueue(&q, value);
                break;
            case 2:
                value = dequeue(&q);
                if (value != -1)
                    printf("Dequeued: %d\n", value);
                break;
            case 3:
                value = peek(&q);
                if (value != -1)
                    printf("Front element: %d\n", value);
                break;
            case 4:
                display(&q);
                break;
            case 5:
                free(q.arr);
                exit(0);
            default:
                printf("Invalid choice! Try again.\n");
        }
    }

    return 0;
}
