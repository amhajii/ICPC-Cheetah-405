#include <iostream>
#include <queue>
#include <vector>

using namespace std;

void bfs(int start, const vector<vector<int>>& graph) {

    queue<int> q;
    vector<bool> visited(graph.size(), false); // predefined size based on graph size and initialized to false
    
    q.push(start);
    visited[start] = true;
    
    while (!q.empty()) {
        int node = q.front();
        q.pop();

        cout << node << " ";
        
        for (int neighbor : graph[node]) {
            if (!visited[neighbor]) {
                visited[neighbor] = true;
                q.push(neighbor);
            }
        }
    }
}

int main() {

    // Nodes< Neighbors >
    vector<vector<int>> graph = {
        {1, 2},    // گره 0
        {0, 3, 4}, // گره 1
        {0},       // گره 2
        {1},       // گره 3
        {1}        // گره 4
    };
    
    bfs(0, graph); // خروجی: 0 1 2 3 4
}