/**
 * Topological Sort using Depth-First Search
 * 
 * This program implements topological sorting of a directed acyclic graph (DAG)
 * using depth-first search (DFS) algorithm. It detects cycles in the graph and
 * produces a linear ordering of vertices such that for every directed edge (u,v),
 * vertex u comes before v in the ordering.
 * 
 * Features:
 * - DFS-based topological sorting
 * - Cycle detection using three-color marking
 * - Graph traversal with proper node marking
 * - Linear time complexity implementation
 * - Support for directed graph structures
 * 
 * Algorithm: DFS-based topological sort with cycle detection
 * Time Complexity: O(V + E) where V is vertices and E is edges
 * Space Complexity: O(V) for marking array and recursion stack
 * 
 */

#include "graph_structure.h"

/**********************************************************/
/**** Long Task 12.2: ****/
enum Mark {
    UNMARKED,
    TEMPORARY,
    PERMANENT
};
/**********************************************************/

bool dfs(std::list<int> *solution, Node *currentNode, Mark *marked)
{
    /**********************************************************/
    /**** Long Task 12.2: ****/
    int id = currentNode->getId();
    if (marked[id] == TEMPORARY)
        // Cycle detected
        return false;

    if (marked[id] == PERMANENT)
        // Node already processed
        return true;

    // Mark node as TEMPORARY
    marked[id] = TEMPORARY;

    // Recursively process all reachable nodes
    for (const auto& edge : currentNode->getEdges()) {
        if (!dfs(solution, edge.getDst(), marked))
            return false;
    }
    // Mark node as PERMANENT and add to solution
    marked[id] = PERMANENT;
    solution->push_front(id);

    return true;
    /**********************************************************/
}

std::list<int> topoSort(Graph *g, int n)
{
    std::list<int> solution;
    /**********************************************************/
    /**** Langaufgabe 12.2: ****/
    Mark* marked = new Mark [n];
    for(int i = 0; i < n; i++)
        marked[i] = UNMARKED;

    for (int i = 0; i < n; ++i) {
        if (marked[i] == UNMARKED) {
            if (!dfs(&solution, g->getNode(i), marked))
                // Zyklus entdeckt, leere Liste zurückgeben
                return {};
        }
    }
    /**********************************************************/
    return solution;
}

int main()
{
    int n, m;
    std::cin >> n >> m;

    Graph graph = Graph(n);

    for (int i = 0; i < m; i++)
    {
        int s, t;
        std::cin >> s >> t;
        graph.addEdge(s, t);
    }

    std::list<int> solution = topoSort(&graph, n);
    if (solution.empty())
    {
        std::cout << "Zyklus entdeckt!" << std::endl;
    }
    else
    {
        std::cout << "Topologische Sortierung:";
        for (int id : solution)
        {
            std::cout << " " << id;
        }
        std::cout << std::endl;
    }

    return 0;
}