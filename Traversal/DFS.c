#include <stdio.h>

#define Size 8

// DFS helper function (recursive)
void dfsHelper(int graph[Size][Size], int visited[Size], int vertex) {
    visited[vertex] = 1;
    printf("%d ", vertex);

    for (int i = 0; i < Size; i++) {
        if (graph[vertex][i] == 1 && !visited[i]) {
            dfsHelper(graph, visited, i);
        }
    }
}

// DFS function
void DFS(int graph[Size][Size], int startVertex) {
    int visited[Size] = {0};  // Initialize all to 0

    printf("DFS starting from vertex %d:\n", startVertex);
    dfsHelper(graph, visited, startVertex);
    printf("\n");
}

// Main function
int main() {
    int graph[Size][Size] = {
        {0,1,1,1,0,0,0,0},
        {1,0,1,0,1,1,0,0},
        {1,1,0,0,0,1,0,0},
        {1,0,0,0,0,0,1,1},
        {0,1,0,0,0,1,0,0},
        {0,1,1,0,1,0,0,0},
        {0,0,0,1,0,0,0,1},
        {0,0,0,1,0,0,1,0}
    };

    DFS(graph, 0);  // Start DFS from vertex 0

    return 0;
}
