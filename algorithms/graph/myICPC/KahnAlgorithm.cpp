#include <iostream>
#include <vector>
#include <queue>

using namespace std;

// Kahn's Algorithm for Topological Sorting
// Returns an empty vector if the graph has a cycle
// n: number of nodes
// graph: adjacency list representation of the graph
// Each index represents a node, and the vector at that index contains its neighbors
// Reference: https://en.wikipedia.org/wiki/Kahn%27s_algorithm
// C++17 standard is used in this project
// this algorithm uses queue and vector from STL
// this algorithm calculates in-degrees of nodes and processes nodes with zero in-degrees
// this algorithm is efficient for Directed Acyclic Graphs (DAGs)
// this algorithm is widely used in scheduling problems and resolving dependencies


// this algorithm is based on breadth-first search (BFS) approach
vector<int> topologicalSortKahn(int n, const vector<vector<int>>& graph) {

    // Calculate in-degrees of all nodes
    vector<int> inDegree(n, 0);
    for (int u = 0; u < n; u++) {
        for (int v : graph[u]) {
            inDegree[v]++;
        }
    }

    queue<int> q;
    // Enqueue all nodes with in-degree 0
    for (int i = 0; i < n; i++) {
        if (inDegree[i] == 0) {
            q.push(i);
        }
    }

    vector<int> result;
    while (!q.empty()) {

        int target = q.front();
        q.pop();
        result.push_back(target);

        for (int v : graph[target]) {
            inDegree[v]--;
            if (inDegree[v] == 0) {
                q.push(v);
            }
        }
    }

    if (result.size() != n) {
        return {}; // گراف دور دارد
    }

    return result;

    // return (result.size() != n)? {} : result; // Return empty vector if graph has a cycle
}