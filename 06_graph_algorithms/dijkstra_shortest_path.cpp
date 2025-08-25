/**
 * Dijkstra's Shortest Path Algorithm
 * 
 * This program implements Dijkstra's algorithm to find the shortest paths from
 * a source vertex to all other vertices in a weighted directed graph with
 * non-negative edge weights. It uses a priority queue for efficient vertex
 * selection and maintains distance arrays for path tracking.
 * 
 * Features:
 * - Single-source shortest path computation
 * - Priority queue based implementation
 * - Support for weighted directed graphs
 * - Efficient greedy algorithm approach
 * - Distance and path tracking
 * 
 * Algorithm: Greedy shortest path with priority queue
 * Time Complexity: O((V + E) log V) using binary heap
 * Space Complexity: O(V) for distance array and priority queue
 * 
 * Original Assignment: B13A1 - Dijkstra's Algorithm
 * Course: Data Structures and Algorithms (DAP 2)
 * Author: Student Implementation
 * Date: 2025
 */

#include "graph_weighted.h"

using namespace std;

typedef std::pair<int, int> Pair;

void dijkstra(Graph *graph, int s, int n)
{
    std::priority_queue<Pair, std::vector<Pair>, std::greater<Pair>> pq;
    /**********************************************************/
    /**** Short Task 13.1: ****/
    // Check if the graph is empty or invalid. If yes, terminate the function.
    if(n == 0 || graph == nullptr) return;
    // Insert the start node with a distance of 0 into the priority queue
    pq.push(make_pair(0, s));
    // Vector to store the minimum distances from start node to all other nodes.
    // Initialize all distances with INT_MAX (infinity), except the start node distance.
    vector<int> dist(n, INT_MAX);
    dist[s] = 0;
    // Main loop: Process nodes in the priority queue
    while(!pq.empty()){
        // Extract the node with the smallest distance
        int u = pq.top().second;
        pq.pop();   
        // Examine all neighbors of the current node
        for(int i = 0; i < n; i++){
            int weight = graph->getWeight(u, i); // Get weight of edge between node u and i
            // If the edge exists (weight not INT_MAX) and a shorter path is found
            if(weight != INT_MAX && dist[i] > dist[u] + weight){
                dist[i] = dist[u] + weight; // Update the distance
                pq.push(make_pair(dist[i], i)); // Add the neighbor node with updated distance to the queue
            }
        }
    }
    // Output the minimum distances from start node to all other nodes
    for(int i = 0; i < n; i++)
        cout << i << " : " << dist[i] << endl;
    /**********************************************************/
}

int main()
{
    int n, m;
    ifstream inputFile("B13A1.in");
    if (inputFile.is_open()) 
        inputFile >> n >> m;
    else cin >> n >> m;

    Graph graph = Graph(n);

    if (inputFile.is_open()){
    for (int i = 0; i < m; i++){
        int s, t, d;
        inputFile >> s >> t >> d;
        graph.addEdge(s, t, d);
    }
    inputFile.close();

    }else{
        for (int i = 0; i < m; i++){
            int s, t, d;
            cin >> s >> t >> d;
            graph.addEdge(s, t, d);
        }
    }

    cout << "Enter command (s to search, q to quit): ";
    char c;
    while(cin >> c){
        if(c == 'q') break;
        else if(c == 's'){
            int x;
            cin >> x;
            dijkstra(&graph, x, n);
        }
        cout << "Enter command (s to search, q to quit): ";
    }
    return 0;
}