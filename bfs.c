#include <stdio.h>
#include <stdlib.h>

// Maximum number of vertices (1-based indexing, so 12 vertices + 1 for index 0)
int visited[13];      // Array to keep track of visited vertices
int queue[13];        // Queue for BFS traversal
int front = 0, rear = 0; // Queue pointers

// Function to add a vertex to the queue
void enqueue(int vertex) {
    queue[rear++] = vertex;
}

// Function to remove and return the front vertex from the queue
int dequeue() {
    return queue[front++];
}

// Function to check if the queue is empty
int isEmpty() {
    return front == rear;
}

// Function to perform Breadth-First Search (BFS) on the graph
void BFS(int start, int adj[13][13]) {
    visited[start] = 1;    // Mark the start vertex as visited
    enqueue(start);         // Enqueue the start vertex
    
    while (!isEmpty()) {    // Continue until the queue is empty
        int vertex = dequeue(); // Dequeue a vertex
        printf("%d ", vertex);  // Print the visited vertex
        
        // Check all possible adjacent vertices
        for (int i = 1; i <= 12; i++) {
            // If there is an edge and the vertex is not visited
            if (adj[vertex][i] && !visited[i]) {
                visited[i] = 1;    // Mark as visited
                enqueue(i);        // Enqueue the vertex
            }
        }
    }
}

int main() {
    int adj[13][13] = {0}; // Adjacency matrix initialized to 0

    // Define the edges of the undirected graph
    adj[1][2] = adj[2][1] = 1;
    adj[1][3] = adj[3][1] = 1;
    adj[2][5] = adj[5][2] = 1;
    adj[3][4] = adj[4][3] = 1;
    adj[3][6] = adj[6][3] = 1;
    adj[4][7] = adj[7][4] = 1;
    adj[5][7] = adj[7][5] = 1;
    adj[5][9] = adj[9][5] = 1;
    adj[6][8] = adj[8][6] = 1;
    adj[7][8] = adj[8][7] = 1;
    adj[8][10] = adj[10][8] = 1;
    adj[9][11] = adj[11][9] = 1;
    adj[10][12] = adj[12][10] = 1;
    adj[11][12] = adj[12][11] = 1;

    printf("BFS traversal: ");
    BFS(1, adj); // Start BFS from vertex 1
    printf("\n");

    // Print the time complexity for BFS
    printf("Time complexity: O(V + E) where V=12, E=14\n");

    return 0;
}