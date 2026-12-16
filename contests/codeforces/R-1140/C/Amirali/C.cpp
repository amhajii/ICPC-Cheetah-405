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

#define SEPARATOR() cout << "--------------------------------------------------" << '\n'


#define endl '\n'

//= Vector ==================================================
#define vecInt vector<int>
#define ALL(x) x.begin(), x.end()
#define SORT(vec) sort(ALL(vec))
#define SORT_DESC(vec) sort(ALL(vec), greater<int>()); // Descending order
#define REVERSE(vec) reverse((vec).begin(), (vec).end())
#define vec_EMPLACE(vec, index, value) (vec).emplace((vec).begin() + (index), (value))
#define vec_ERASE(vec, index) vec.erase(vec.begin() + (index))
#define vec_sz(vec) ((int)(vec).size())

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

#define READ(variable) int variable; cin >> variable
#define READ_VEC(vec, len) for (int i = 0; i < len; i++) cin >> vec[i]
#define PRINT_VEC(vec) for (auto x : vec) cout << x << ' '; cout << '\n'
#define READ_PAIR(p) int p##_ff, p##_ss; cin >> p##_ff >> p##_ss; auto p = mp(p##_ff, p##_ss)
// ====================================================

#define mk make_pair
#define FOR(i, from, to) int i ; for ( i = (from); i < (to); i++)
#define RANGE(repeat_N) int i ; for ( i = 0; i < (repeat_N); i++)

// ====================================================
const int INF = 1e9 + 7;

using namespace std;

void reads(vecInt &Arr, int len){

}

void Main(){

    SEPARATOR();

    bool impossible = false;

    // READ(n);
    // READ(x);
    int n,x; cin>>n>>x;

    vecInt symbols;

    vecInt vec(n);
    READ_VEC(vec , n);
    
    for (int i = 1; i <= n-1; i++){
        // cout<<"ok"<<endl;
        if(vec[i] < vec[i-1]){
            if(vec[i]+x < vec[i-1]){
                if(vec[i]*x < vec[i-1] ){
                    impossible = true;
                }else{
                    symbols.push_back(2);
                    vec[i] = vec[i] * x;
                }
            }else{
                symbols.push_back(1);
                vec[i] = vec[i] + x;

            }
        }else{
            symbols.push_back(0);
        }
    }
    


    string s;
    for(auto elem : symbols){
        if(elem == 0) s.push_back('-');
        if(elem == 1) s.push_back('+');
        if(elem == 2) s.push_back('*');
    }
    if(impossible){
        // PRINT_VEC(symbols);
        cout<<"-1"<<endl;
    }else{
        PRINT_VEC(symbols);
        // PRINT(s);
    }

    PRINT(symbols.size());

    SEPARATOR();

}
int main(){
    // FAST_IO;

    READ(t);
    while (t--) Main();
    
    return 0;
}
