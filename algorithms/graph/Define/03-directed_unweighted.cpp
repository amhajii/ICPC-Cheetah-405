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
Directed, unweighted graph (vertices are 1-indexed)

Input format:
    n m
    u v            <- m lines, edge u -> v
    q
    a b            <- q queries: is there an edge a -> b ?

Sample input:
    5 4
    1 2
    1 3
    2 4
    4 5
    2
    1 4
    2 4

Note on the template macros:
    FOR(i, a, b) and RANGE(r) declare `int i;` in the CURRENT scope,
    so each use lives inside its own { } block to avoid redeclaration errors.
    PRINT_VEC expands to two statements, so it must not be the single body of an if/for without braces.
*/
void Main(){

    READ(n);
    READ(m);

    // ===== 1) Edge list ==============================================
    // Memory O(m).
    vector<array<int, 2>> edges;   // {u, v}  meaning u -> v
    {
        RANGE(m) {
            READ(u); READ(v);
            edges.pb({u, v});
        }
    }

    // ===== 2) Adjacency list =========================================
    // adj[u]  = vertices that u points TO   (out-neighbors) -> BFS, DFS, topological sort
    // radj[v] = vertices that point TO v    (in-neighbors)  -> reversed graph (SCC, Kosaraju)
    Matrix adj(n + 1), radj(n + 1);
    for (auto &e : edges) {
        int u = e[0], v = e[1];
        adj[u].pb(v);              // directed: only one direction
        radj[v].pb(u);
    }
    {
        FOR(u, 1, n + 1) {
            SORT(adj[u]);          // sorted -> edge check by binary search
            SORT(radj[u]);
        }
    }

    // ===== 3) Adjacency matrix =======================================
    // Memory O(n^2): only for small n. mat[u][v] = 1 means u -> v.
    Matrix mat(n + 1, vecInt(n + 1, 0));
    for (auto &e : edges) {
        int u = e[0], v = e[1];
        mat[u][v] = 1;
    }

    // ================================================================
    // Output
    // ================================================================

    PRINT("--- Edge list ---");
    for (auto &e : edges) {
        cout << e[0] << " -> " << e[1] << endl;
    }

    PRINT("--- Adjacency list (out-neighbors) ---");
    {
        FOR(u, 1, n + 1) {
            cout << u << ": ";
            PRINT_VEC(adj[u]);
        }
    }

    PRINT("--- Reverse adjacency list (in-neighbors) ---");
    {
        FOR(u, 1, n + 1) {
            cout << u << ": ";
            PRINT_VEC(radj[u]);
        }
    }

    PRINT("--- Adjacency matrix ---");
    {
        FOR(u, 1, n + 1) {
            FOR(v, 1, n + 1) cout << mat[u][v] << ' ';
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