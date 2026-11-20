

#include <iostream>
#include <vector>
#include <queue>

using namespace std;

void topological_sort(int node, vector<vector<int>>& graph, vector<bool>& visited, vector<int>& result) 
{
    visited[node] = true;
    for (int neighbor : graph[node]) {
        if (!visited[neighbor]) {
            topological_sort(neighbor, graph, visited, result);
        }
    }
    result.push_back(node); // افزودن به انتها
}

int main() {
    
    vector<vector<int>> Graph={
        {1,2,3}, // 0
        {2,3}, // 1
        {3}, // 2
        {1}, // 3
        {3}, // 4
    };

    BFS(0 , Graph);


    return 0;
}
// پس از اجرا، result را معکوس کنید