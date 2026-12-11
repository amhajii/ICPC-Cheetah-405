#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;                  // تعداد رأس‌ها و یال‌ها

    vector<vector<pair<int, int>>> adj(n + 1);

    for (int i = 0; i < m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        adj[u].push_back({v, w});
        adj[v].push_back({u, w});       // بدون جهت
    }

    for (auto [v, w] : adj[1]) {        // structured binding (C++17)
        cout << v << " " << w << "\n";
    }
}