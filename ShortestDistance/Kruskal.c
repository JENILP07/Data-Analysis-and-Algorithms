#include <stdio.h>
#include <stdlib.h>

#define MAX 100

// Structure to represent an edge
struct Edge {
    int src, dest, weight;
};

// Structure to represent a graph
struct Graph {
    int V, E;
    struct Edge edges[MAX];
};

// Disjoint Set Union (DSU)
int parent[MAX];

// Find the root of a set (with path compression)
int find(int i) {
    if (parent[i] == -1)
        return i;
    return parent[i] = find(parent[i]);
}

// Union of two sets
void union_sets(int x, int y) {
    int xroot = find(x);
    int yroot = find(y);
    if (xroot != yroot) {
        parent[xroot] = yroot;
    }
}

// Compare function for sorting edges
int compare(const void* a, const void* b) {
    struct Edge* e1 = (struct Edge*)a;
    struct Edge* e2 = (struct Edge*)b;
    return e1->weight - e2->weight;
}

// Kruskal's algorithm
void kruskal(struct Graph* g) {
    struct Edge result[MAX]; // Store MST edges
    int mst_edges = 0;
    int i;

    // Initialize disjoint sets
    for (i = 0; i < g->V; i++)
        parent[i] = -1;

    // Sort edges by weight
    qsort(g->edges, g->E, sizeof(g->edges[0]), compare);

    // Process edges
    for (i = 0; i < g->E && mst_edges < g->V - 1; i++) {
        struct Edge next = g->edges[i];

        int x = find(next.src);
        int y = find(next.dest);

        // If it doesn't form a cycle
        if (x != y) {
            result[mst_edges++] = next;
            union_sets(x, y);
        }
    }

    // Print MST
    printf("Edges in the Minimum Spanning Tree:\n");
    int total_weight = 0;
    for (i = 0; i < mst_edges; i++) {
        printf("%d -- %d == %d\n", result[i].src, result[i].dest, result[i].weight);
        total_weight += result[i].weight;
    }
    printf("Total weight of MST: %d\n", total_weight);
}

// Main function with static input
int main() {
    struct Graph g;

    g.V = 4; // Number of vertices
    g.E = 5; // Number of edges

    // Hardcoded edge list: src, dest, weight
    g.edges[0] = (struct Edge){0, 1, 10};
    g.edges[1] = (struct Edge){0, 2, 6};
    g.edges[2] = (struct Edge){0, 3, 5};
    g.edges[3] = (struct Edge){1, 3, 15};
    g.edges[4] = (struct Edge){2, 3, 4};

    kruskal(&g);

    return 0;
}
