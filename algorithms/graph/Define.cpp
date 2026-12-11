/*
Details:
- A basic C++ template for solving programming contest problems.

- bits/stdc++.h and the std namespace provide commonly used standard library tools.
- FAST_IO and fast_io configure fast input/output.
- Macros and aliases are defined for vectors, sorting, loops, sizes, input/output,
    and shorter access to pair members.
- INF is a large constant, and the DEBUG macros are debugging helpers.
- Write the solution code in Main; main configures input/output
    and then calls Main.
- Replace the current sample code inside Main with your own solution before solving the problem.
*/

#include <bits/stdc++.h>

#define ll long long
#define ui unsigned int

#define PRINT(x) cout<< (x) << endl;
#define DEBUG(x) cout << #x << " = " << x << endl
#define DEBUG_VEC(vec) for (auto i : vec) cout<< i << endl
#define DEBUG_PAIR(p) cerr << #p << " = (" << (p).first << ", " << (p).second << ")\n"
#define DEBUG_MAP(m) do { cerr << #m << " = {"; for (auto &[k,v] : m) cerr << "[" << k << ":" << v << "] "; cerr << "}\n"; } while(0)
#define DEBUG_SET(s) do { cerr << #s << " = {"; for (auto &_x : s) cerr << _x << ' '; cerr << "}\n"; } while(0)

#define endl '\n'

//= Vector ==================================================
#define vecInt vector<int>
#define ALL(x) x.begin(), x.end()
#define SORT(x) sort(ALL(x))
#define SORT_DESC(x) sort(ALL(x), greater<int>()); // Descending order
#define REVERSE(x) reverse((x).begin(), (x).end())
#define vec_EMPLACE(vec, index, value) (vec).emplace((vec).begin() + (index), (value))
#define vec_ERASE(vec, index) vec.erase(vec.begin() + (index))
#define vec_sz(x) ((int)(x).size())

// Search
#define BINARY_SEARCH(vec, x) binary_search( ALL(vec) , (x)) // Binary search for x in vec -> it returns true if x is found, false otherwise
#define LOWER_BOUND(vec, x) lower_bound( ALL(vec), (x)) // Returns an iterator to the first element that is not less than x
#define BINARY_INDEX(v, x) (BINARY_SEARCH((v), (x)) ? (LOWER_BOUND((v), (x)) - (v).begin())  :  -1)

#define SUM(vec) accumulate(ALL(vec), 0LL) // Returns the sum of all elements using a long long accumulator.

//==================================================
#define ff first
#define ss second
#define pb push_back
#define pf push_front
#define popf pop_front
#define mp make_pair 
#define mt make_tuple
// ====================================================
#define FAST_IO ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr)
// ====================================================

using vi = std::vector<int>;
using Matrix = std::vector<std::vector<int>>;

#define READ(n) int n; cin >> n
#define READ_VEC(vec, n) for (int i = 0; i < n; i++) cin >> vec[i]
#define PRINT_VEC(vec) for (auto x : vec) cout << x << ' '; cout << '\n'
#define READ_PAIR(p) int p##_ff, p##_ss; cin >> p##_ff >> p##_ss; auto p = mp(p##_ff, p##_ss)
// ====================================================

#define mk make_pair
#define FOR(i, a, b) int i ; for ( i = (a); i < (b); i++)
#define RANGE(r) int i ; for ( i = 0; i < (r); i++)

// ====================================================
const int INF = 1e9 + 7;

using namespace std;

void reads(vecInt &Arr, int len){

}











/*
Graph representations (vertices are 1-indexed)

Input format:
    n m
    u v [w]        <- m lines (w is read only if `weighted` is true)
    q
    a b            <- q queries: is there an edge a -> b ?

Sample input:
    5 5
    1 2 4
    1 3 1
    2 4 7
    3 4 2
    4 5 3
    2
    1 4
    3 4

Note on the template macros:
    FOR(i, a, b) and RANGE(r) declare `int i;` in the CURRENT scope,
    so each use lives inside its own { } block to avoid redeclaration errors.
    PRINT_VEC expands to two statements, so it must not be the single body of an if/for without braces.
*/


void Main(){

    bool directed = false;   // true  -> directed graph
    bool weighted = true;    // false -> edge lines contain only "u v"

    READ(n);
    READ(m);

    // ===== 1) Edge list ==============================================
    // Memory O(m). Used for Kruskal and Bellman-Ford.
    vector<array<int, 3>> edges;   // {u, v, w}
    {
        RANGE(m) {
            READ(u); READ(v);
            int w = 1;
            if (weighted) cin >> w;
            edges.pb({u, v, w});
        }
    }

    // ===== 2) Adjacency list (unweighted) ============================
    // Memory O(n + m). The default choice in contests (BFS, DFS, ...).
    Matrix adj(n + 1);             // Matrix = vector<vector<int>>
    for (auto [u, v, w] : edges) {
        adj[u].pb(v);
        if (!directed) adj[v].pb(u);
    }
    {
        FOR(u, 1, n + 1) SORT(adj[u]);   // sorted -> edge check by binary search
    }

    // ===== 3) Adjacency list (weighted) ==============================
    // Each neighbor is a pair (vertex, weight). Used for Dijkstra, Prim.
    vector<vector<pair<int, int>>> wadj(n + 1);
    for (auto [u, v, w] : edges) {
        wadj[u].pb(mp(v, w));
        if (!directed) wadj[v].pb(mp(u, w));
    }

    // ===== 4) Adjacency matrix =======================================
    // Memory O(n^2): only for small n. Used for Floyd-Warshall.
    Matrix mat(n + 1, vecInt(n + 1, 0));       // 1 if edge exists
    Matrix wmat(n + 1, vecInt(n + 1, INF));    // weight, INF if no edge
    {
        FOR(u, 1, n + 1) wmat[u][u] = 0;
    }
    for (auto [u, v, w] : edges) {
        mat[u][v] = 1;
        wmat[u][v] = w;
        if (!directed) {
            mat[v][u] = 1;
            wmat[v][u] = w;
        }
    }

    // ================================================================
    // Output
    // ================================================================

    PRINT("--- Edge list ---");
    for (auto &e : edges) {
        cout << e[0] << (directed ? " -> " : " -- ") << e[1] << "  (w = " << e[2] << ")" << endl;
    }

    PRINT("--- Adjacency list ---");
    {
        FOR(u, 1, n + 1) {
            cout << u << " (deg " << vec_sz(adj[u]) << "): ";
            PRINT_VEC(adj[u]);
        }
    }

    PRINT("--- Weighted adjacency list ---");
    {
        FOR(u, 1, n + 1) {
            cout << u << ": ";
            for (auto &p : wadj[u]) cout << "(" << p.ff << ", " << p.ss << ") ";
            cout << endl;
        }
    }

    PRINT("--- Adjacency matrix ---");
    {
        FOR(u, 1, n + 1) {
            FOR(v, 1, n + 1) cout << mat[u][v] << ' ';
            cout << endl;
        }
    }

    PRINT("--- Weighted adjacency matrix ('-' = no edge) ---");
    {
        FOR(u, 1, n + 1) {
            FOR(v, 1, n + 1) {
                if (wmat[u][v] == INF) cout << "- ";
                else cout << wmat[u][v] << ' ';
            }
            cout << endl;
        }
    }

    // ===== Edge-existence queries ====================================
    // list: O(log deg) with binary search (adj is sorted) | matrix: O(1)
    PRINT("--- Queries ---");
    READ(q);
    {
        RANGE(q) {
            READ(a); READ(b);
            cout << a << " -> " << b
                 << " | list: "   << BINARY_SEARCH(adj[a], b)
                 << " | matrix: " << mat[a][b] << endl;
        }
    }

}
int main(){
    // FAST_IO;
    Main();
    return 0;
}