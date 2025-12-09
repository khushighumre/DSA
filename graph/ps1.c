#include <stdio.h>
#include <stdlib.h>

struct Node {
    int vertex;
    struct Node *next;
};

struct Graph {
    int numVertices;
    struct Node **adjLists;
};

// Create a node in adjacency list
struct Node* createNode(int v) {
    struct Node* newNode = malloc(sizeof(struct Node));
    newNode->vertex = v;
    newNode->next = NULL;
    return newNode;
}

// Create a graph
struct Graph* createGraph(int vertices) {
    struct Graph* graph = malloc(sizeof(struct Graph));
    graph->numVertices = vertices;

    graph->adjLists = malloc(vertices * sizeof(struct Node*));

    for (int i = 0; i < vertices; i++)
        graph->adjLists[i] = NULL;

    return graph;
}

// Insert edge u → v (undirected graph)
void insertEdge(struct Graph* graph, int u, int v) {
    if (u >= graph->numVertices || v >= graph->numVertices) {
        printf("Invalid vertex!\n");
        return;
    }

    // Insert v at u's list
    struct Node* newNode = createNode(v);
    newNode->next = graph->adjLists[u];
    graph->adjLists[u] = newNode;

    // Insert u at v's list (undirected)
    newNode = createNode(u);
    newNode->next = graph->adjLists[v];
    graph->adjLists[v] = newNode;

    printf("Edge %d - %d inserted.\n", u, v);
}

// Delete edge u - v
void deleteEdge(struct Graph* graph, int u, int v) {
    if (u >= graph->numVertices || v >= graph->numVertices) {
        printf("Invalid vertex!\n");
        return;
    }

    struct Node **temp, *del;

    // Remove v from u's list
    temp = &graph->adjLists[u];
    while (*temp) {
        if ((*temp)->vertex == v) {
            del = *temp;
            *temp = (*temp)->next;
            free(del);
            break;
        }
        temp = &(*temp)->next;
    }

    // Remove u from v's list
    temp = &graph->adjLists[v];
    while (*temp) {
        if ((*temp)->vertex == u) {
            del = *temp;
            *temp = (*temp)->next;
            free(del);
            break;
        }
        temp = &(*temp)->next;
    }

    printf("Edge %d - %d deleted.\n", u, v);
}

// Delete a node completely
void deleteNode(struct Graph* graph, int vertex) {
    if (vertex >= graph->numVertices) {
        printf("Invalid vertex!\n");
        return;
    }

    // Delete all edges from other nodes pointing to vertex
    for (int i = 0; i < graph->numVertices; i++) {
        if (i != vertex) {
            deleteEdge(graph, i, vertex);
        }
    }

    // Delete adjacency list of this vertex
    struct Node* temp = graph->adjLists[vertex];
    while (temp) {
        struct Node* next = temp->next;
        free(temp);
        temp = next;
    }

    graph->adjLists[vertex] = NULL;

    printf("Node %d deleted (edges removed).\n", vertex);
}

// Display graph
void displayGraph(struct Graph* graph) {
    printf("\nGraph (Adjacency List):\n");
    for (int i = 0; i < graph->numVertices; i++) {
        printf("%d -> ", i);
        struct Node* temp = graph->adjLists[i];
        while (temp) {
            printf("%d ", temp->vertex);
            temp = temp->next;
        }
        printf("\n");
    }
}

// MAIN
int main() {
    int vertices = 6;
    struct Graph* graph = createGraph(vertices);

    int choice, u, v, node;

    while (1) {
        printf("\n==== Graph Menu ====\n");
        printf("1. Insert Edge\n");
        printf("2. Delete Edge\n");
        printf("3. Delete Node\n");
        printf("4. Display Graph\n");
        printf("5. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            printf("Enter edge (u v): ");
            scanf("%d %d", &u, &v);
            insertEdge(graph, u, v);
            break;

        case 2:
            printf("Enter edge to delete (u v): ");
            scanf("%d %d", &u, &v);
            deleteEdge(graph, u, v);
            break;

        case 3:
            printf("Enter node to delete: ");
            scanf("%d", &node);
            deleteNode(graph, node);
            break;

        case 4:
            displayGraph(graph);
            break;

        case 5:
            return 0;

        default:
            printf("Invalid choice!\n");
        }
    }
}
