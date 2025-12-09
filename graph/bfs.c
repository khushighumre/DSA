#include <stdio.h>
#include <stdlib.h>

#define MAX 10

// Structure for adjacency list node
struct node {
    int vertex;
    struct node *next;
};

struct node *adj[MAX];   // Adjacency list heads
int visited[MAX];        // Visited array for BFS
int queue[MAX];          // Queue array
int front = -1, rear = -1;
int n = 5;               // Number of vertices

// Create vertex by initializing its adjacency list head
void createVertex(int v) {
    adj[v] = NULL;
    printf("\nVertex %d created successfully", v);
}

// Add an undirected edge between s and d
void addEdge(int s, int d) {
    // Edge s -> d
    struct node *p = (struct node *)malloc(sizeof(struct node));
    p->vertex = d;
    p->next = adj[s];
    adj[s] = p;

    // Edge d -> s
    struct node *q = (struct node *)malloc(sizeof(struct node));
    q->vertex = s;
    q->next = adj[d];
    adj[d] = q;

    printf("\nEdge created between %d and %d", s, d);
}

// Queue operations
void enqueue(int v) {
    if (rear == -1) {
        front = rear = 0;
    } else {
        rear++;
    }
    queue[rear] = v;
}

int dequeue() {
    int v = queue[front];
    if (front == rear) {
        front = rear = -1;
    } else {
        front++;
    }
    return v;
}

int isEmpty() {
    return (front == -1);
}

// BFS function
void BFS(int startVertex) {
    struct node *p;
    printf("\n\nBFS Traversal starting from vertex %d: ", startVertex);

    visited[startVertex] = 1;
    enqueue(startVertex);

    while (!isEmpty()) {
        int currentVertex = dequeue();
        printf("%d ", currentVertex);

        p = adj[currentVertex];
        while (p != NULL) {
            int adjVertex = p->vertex;

            if (!visited[adjVertex]) {
                visited[adjVertex] = 1;
                enqueue(adjVertex);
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
    // Initialize vertices and visited array
    for (int i = 0; i < n; i++) {
        createVertex(i);
        visited[i] = 0;
    }

    // Add edges
    addEdge(0, 3);
    addEdge(0, 2);
    addEdge(0, 1);
    addEdge(1, 2);
    addEdge(2, 4);

    // Display graph
    display();

    // Perform BFS
    BFS(0);

    return 0;
}