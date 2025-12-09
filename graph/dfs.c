#include <stdio.h>
#include <stdlib.h>
#define MAX 10

// Structure for adjacency list node
struct node {
    int vertex;
    struct node *next;
};

// Adjacency list
struct node *adj[MAX];
int visited[MAX];
int n; // number of vertices

// Stack
int stack[MAX];
int top = -1;

// Stack operations
void push(int v) {
    if (top == MAX - 1)
        printf("\nStack Overflow");
    else
        stack[++top] = v;
}

int pop() {
    if (top == -1)
        return -1; // Empty
    return stack[top--];
}

// Function to create a vertex
void createVertex(int v) {
    adj[v] = NULL;
    printf("\nVertex %d created successfully", v);
}

// Function to add edge between two vertices
void addEdge(int s, int d) {
    struct node *p = (struct node *)malloc(sizeof(struct node));
    p->vertex = d;
    p->next = adj[s];
    adj[s] = p;

    struct node *q = (struct node *)malloc(sizeof(struct node));
    q->vertex = s;
    q->next = adj[d];
    adj[d] = q;

    printf("\nEdge created between %d and %d", s, d);
}

// ----------------------
// DFS using push/pop
// ----------------------
void DFS(int start) {
    push(start);            // push first node
    visited[start] = 1;

    printf("\nDFS Traversal: ");

    while (top != -1) {     // while stack not empty
        int v = pop();      // pop element
        printf("%d ", v);

        struct node *p = adj[v];

        while (p != NULL) {
            if (!visited[p->vertex]) {
                visited[p->vertex] = 1;
                push(p->vertex);   // PUSH instead of recursive call
            }
            p = p->next;
        }
    }
}

// Display adjacency list
void display() {
    printf("\n\n--- Graph Adjacency List ---\n");
    for (int i = 0; i < n; i++) {
        struct node *p = adj[i];
        printf("%d -> ", i);
        while (p != NULL) {
            printf("%d -> ", p->vertex);
            p = p->next;
        }
        printf("NULL\n");
    }
}

int main() {
    n = 5;

    for (int i = 0; i < n; i++) {
        createVertex(i);
        visited[i] = 0;
    }

    addEdge(0, 3);
    addEdge(0, 2);
    addEdge(0, 1);
    addEdge(1, 2);
    addEdge(2, 4);

    display();

    DFS(0);

    return 0;
}
