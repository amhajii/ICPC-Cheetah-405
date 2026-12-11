#include <bits/stdc++.h>
using namespace std;

// Reads an undirected graph and stores it as an adjacency_list.
// Finally, prints all vertices adjacent to vertex 1.


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;                  // تعداد رأس‌ها و یال‌ها

    vector<vector<int>> adj(n + 1); // رأس‌ها از 1 تا n

    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);        // برای گراف بدون جهت؛ برای جهت‌دار این خط حذف می‌شه
    }

    // پیمایش همسایه‌های رأس 1
    for (int v : adj[1]) {
        cout << v << " ";
    }
}