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

// ====================================================

using namespace std;

void Main()
{

    READ(n);
    READ(k);
    READ(p);

    vecInt a(n);

    READ_VEC(a, n);
    // PRINT_VEC(a);

    ll total = 0;
    ll result = 0;

    SORT(a);

    vecInt points(n + 1);

    points[0] = 0;

    for(int i = 1 ; i <= n ; i++)
    {
        points[i] = points[i - 1] + a[i - 1];
    }

    // PRINT_VEC(points);

    total = points[n];

    result = total;

    for(int i = 0 ; i <= n / k ; i++)
    {
        int fruits_to_juice = i * k;
        int fresh_fruits = total - points[fruits_to_juice];

        int juice_ponts = i * p;
        ll current_point = fresh_fruits + juice_ponts;

        result = max(result , current_point);

    }
    PRINT(result);

}

int main()
{
    // FAST_IO;
    READ(t);

    while(t--)
    {
        Main();
    }

    return 0;
}