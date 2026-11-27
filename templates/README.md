# templates

<!-- DIRECTORY-CONTENTS:START -->
<!-- ## Directory Contents -->

### Subdirectories

- [Main-Template](Main_Template.cpp)
<!-- DIRECTORY-CONTENTS:END -->



```cpp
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

#define DEBUG(x) cout << #x << " = " << x << endl
#define DEBUG_VEC(vec) for (auto i : vec) cout<< i << endl
#define DEBUG_PAIR(p) cerr << #p << " = (" << (p).first << ", " << (p).second << ")\n"
#define DEBUG_MAP(m) do { cerr << #m << " = {"; for (auto &[k,v] : m) cerr << "[" << k << ":" << v << "] "; cerr << "}\n"; } while(0)
#define DEBUG_SET(s) do { cerr << #s << " = {"; for (auto &_x : s) cerr << _x << ' '; cerr << "}\n"; } while(0)

#define endl '\n'

//= Vector ==================================================
#define vecInt vector<int>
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
typedef vector<int> vi;
typedef vector<vector<int>> Matrix;
#define READ(n) int n; cin >> n
#define READ_VEC(vec, n) vi vec(n); for (int i = 0; i < n; i++) cin >> vec[i]
#define PRINT_VEC(vec) for (auto x : vec) cout << x << ' '; cout << '\n'
#define READ_PAIR(p) int p##_ff, p##_ss; cin >> p##_ff >> p##_ss; auto p = mp(p##_ff, p##_ss)
// ====================================================

#define mk make_pair
#define FOR(i, a, b) int i ; for ( i = (a); i < (b); i++)

// ====================================================
const int INF = 1e9 + 7;

using namespace std;

void reads(vecInt &Arr, int len){

}

void Main(){

    vecInt vecc;
    vecc = {2,4,5,8,6};
    // int index = 5;
    // int value = 6;
    // vecc.emplace(vecc.begin() + index , value);
    // debug(a);

    Matrix mat;
    vecInt arr;
    reads(arr, 5);

    vecc.erase(vecc.begin() + 3);
    cout << vecc.back() << endl;
    cout << vecc.front() << endl;

    string res = "Large";
    bool condition = true;
    cout << (condition ? res : "-1") << endl;

}
int main(){
    FAST_IO;
    Main();
    return 0;
}

```
