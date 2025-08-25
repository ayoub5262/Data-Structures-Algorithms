/**
 * Floyd-Warshall All-Pairs Shortest Path Algorithm
 * 
 * This program implements the Floyd-Warshall algorithm to find the shortest
 * paths between all pairs of vertices in a weighted directed graph. It can
 * handle negative edge weights and detects negative cycles in the graph.
 * 
 * Features:
 * - All-pairs shortest path computation
 * - Negative cycle detection
 * - Distance matrix initialization and output
 * - Support for weighted directed graphs
 * - Efficient O(n³) dynamic programming approach
 * 
 * Algorithm: Floyd-Warshall dynamic programming
 * Time Complexity: O(n³) where n is the number of vertices
 * Space Complexity: O(n²) for distance matrix
 * 
 */

#include "graph_weighted.h"

using namespace std;

void floyd_warshall(Graph *graph, int n)
{
    /**********************************************************/
    /**** Short Task 13.2: ****/
    // Check if the graph is empty or invalid. If so, terminate the function.
    if(n == 0 || graph == nullptr) return;
    // 2D vector to store the shortest distances between all node pairs.
    vector<vector<int>> dist(n, vector<int>(n, INT_MAX));
    // Initialize the distance matrix.
    for(int i = 0; i < n; i++){
        dist[i][i] = 0; // Distance to itself is always 0.
        for(int j = 0; j < n; j++){
            if(i != j && graph->getWeight(i, j) != INT_MAX)
                dist[i][j] = graph->getWeight(i, j); // Initial distances from direct edge between i and j.
        }
    }
    // Main loops of the Floyd-Warshall algorithm.
    for(int k = 0; k < n; k++){
        for(int i = 0; i < n; i++){
            for(int j = 0; j < n; j++){
                // Check if node k as intermediate node offers a shorter route.
                if(dist[i][k] != INT_MAX && dist[k][j] != INT_MAX)
                    dist[i][j] = min(dist[i][j], dist[i][k] + dist[k][j]);
            }
        }
    }
    // Check for negative cycles.
    for (int i = 0; i < n; ++i) {
        if (dist[i][i] < 0) {
            cout << "Negative cycle detected!" << endl;
            return;
        }
    }
    // Output the shortest distances between all node pairs.
    for (int i = 0; i < n; ++i) {
        cout << i << ":";
        for (int j = 0; j < n; ++j) {
            if (i != j && dist[i][j] < INT_MAX) {
                cout << " (" << j << ", " << dist[i][j] << ")";
            }
        }
        cout << endl;
    }
    /**********************************************************/
}

int main()
{
    int n, m;
    std::cin >> n >> m;

    Graph graph = Graph(n);

    for (int i = 0; i < m; i++){
        int s, t, d;
        std::cin >> s >> t >> d;
        graph.addDirEdge(s, t, d);
    }

    floyd_warshall(&graph, n);

    return 0;
}