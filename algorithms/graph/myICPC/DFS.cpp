#include <iostream>
#include <vector>

using namespace std;


void DFS(int start, vector<vector<int>>& graph, vector<bool>& visited) {
    
    visited[start] = true;
    cout << start << " "; // پردازش گره
    
    for (int neighbor : graph[start]) {
        if (!visited[neighbor]) {
            DFS(neighbor, graph, visited);
        }
    }
}

int main() {

    int n = 5; // تعداد گره‌ها
    vector<vector<int>> graph = {
        {1, 2},    // گره 0
        {0, 3, 4}, // گره 1
        {0},       // گره 2
        {1},       // گره 3
        {1}        // گره 4
    };


    vector<bool> visited(n, false);
    
    DFS(0, graph, visited); // شروع از گره 0
    // خروجی: 0 1 3 4 2
}