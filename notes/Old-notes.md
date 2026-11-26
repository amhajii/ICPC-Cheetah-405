# C++ Programming & Competitive Programming Notes

A collection of useful C++ concepts, STL functions, data structures, and algorithms for competitive programming.

---

## Table of Contents

1. [STL Algorithms](#1-stl-algorithms)
2. [Numeric Operations](#2-numeric-operations)
3. [String Manipulation](#3-string-manipulation)
4. [Vector](#4-vector)
5. [Stack](#5-stack)
6. [Graph Algorithms](#6-graph-algorithms)
7. [Parentheses Processing](#7-parentheses-processing)
8. [Useful Headers](#8-useful-headers)

---

## 1. STL Algorithms

The C++ Standard Template Library provides useful algorithms for working with containers.

### 1.1 Sorting

```cpp
#include <algorithm>

sort(v.begin(), v.end());          // Ascending order
sort(v.begin(), v.end(), greater<int>()); // Descending order
```

**Time Complexity:** `O(n log n)`

### 1.2 Binary Search

> The container must be sorted before using binary search algorithms.

```cpp
#include <algorithm>

binary_search(v.begin(), v.end(), x);
```

Returns `true` if `x` exists in the sorted range.

### 1.3 Lower Bound

```cpp
lower_bound(v.begin(), v.end(), x);
```

Returns an iterator to the first element greater than or equal to `x`.

### 1.4 Upper Bound

```cpp
upper_bound(v.begin(), v.end(), x);
```

Returns an iterator to the first element strictly greater than `x`.

### 1.5 Getting Index and Count

```cpp
int idx = lower_bound(v.begin(), v.end(), x) - v.begin();

int count = upper_bound(v.begin(), v.end(), x)
          - lower_bound(v.begin(), v.end(), x);
```

| Function | Complexity |
|---|---|
| `sort()` | `O(n log n)` |
| `binary_search()` | `O(log n)` |
| `lower_bound()` | `O(log n)` |
| `upper_bound()` | `O(log n)` |

*The logarithmic complexities above assume random-access iterators, such as those provided by `vector`.*

---

## 2. Numeric Operations

### 2.1 Accumulate

Calculate the sum of elements in a range.

```cpp
#include <numeric>
#include <vector>

auto result = accumulate(v.begin(), v.end(), 0);
```

**Important:** The third argument determines the type of the accumulated result.

For large sums, use `0LL` to avoid integer overflow:

```cpp
long long sum = accumulate(v.begin(), v.end(), 0LL);
```

**Complexity:** `O(n)`

### 2.2 GCD (Greatest Common Divisor)

Find the greatest common divisor of two numbers.

```cpp
#include <numeric>

int result = gcd(a, b);
```

Example:

```cpp
gcd(12, 18); // 6
```

### 2.3 LCM (Least Common Multiple)

Find the least common multiple of two numbers.

```cpp
#include <numeric>

int result = lcm(a, b);
```

Example:

```cpp
lcm(12, 18); // 36
```

**Note:** `gcd()` and `lcm()` are available since C++17.

---

## 3. String Manipulation

### 3.1 Character to Integer

Convert a numeric character into an integer:

```cpp
char ch = '5';

int num = ch - '0'; // 5
```

This method works for decimal digit characters (`'0'` to `'9'`).

### 3.2 String to Integer

Convert an entire string into an integer:

```cpp
#include <string>

string str = "12345";

int number = stoi(str);
```

### 3.3 String to Long Long

Use `stoll()` when the number exceeds the range of `int`.

```cpp
#include <string>

string str = "123456789012";

long long number = stoll(str);
```

### 3.4 Processing Characters Individually

```cpp
string str = "12345";

for (char ch : str) {
    int digit = ch - '0';
    cout << digit << " ";
}
```

Output:

```text
1 2 3 4 5
```

### 3.5 Reading a Full Line with getline

Unlike `cin >> str`, `getline()` reads the entire line, including spaces.

```cpp
#include <iostream>
#include <string>

string input;

getline(cin, input);
```

**Syntax:**

```cpp
getline(istream& input, string& str);
```

Using a custom delimiter:

```cpp
getline(cin, input, ',');
```

This reads until the first comma.

**Important:** When using `getline()` after `cin >>`, consume the remaining newline first:

```cpp
int n;
cin >> n;

cin.ignore(numeric_limits<streamsize>::max(), '\n');

string line;
getline(cin, line);
```

Required header:

```cpp
#include <limits>
```

---

## 4. Vector

`std::vector` is a dynamic array that can automatically change its size.

### 4.1 Two-Dimensional Vector

Create a `3 × 3` matrix initialized with zeros:

```cpp
#include <vector>

vector<vector<int>> matrix(3, vector<int>(3, 0));
```

### 4.2 Filling a Matrix

```cpp
int value = 1;

for (int i = 0; i < 3; i++) {
    for (int j = 0; j < 3; j++) {
        matrix[i][j] = value++;
    }
}
```

Result:

```text
1 2 3
4 5 6
7 8 9
```

### 4.3 Accessing Elements

```cpp
int x = matrix[1][2];
```

Remember that indexing starts from zero.

### 4.4 Adding and Removing Rows

```cpp
// Add a new row containing three zeros
matrix.push_back(vector<int>(3, 0));

// Remove the last row
matrix.pop_back();
```

### 4.5 Adding a Column

```cpp
for (auto& row : matrix) {
    row.push_back(0);
}
```

### 4.6 Iterating Through a Vector

```cpp
for (const auto& row : matrix) {
    for (const auto& element : row) {
        cout << element << " ";
    }
    cout << '\n';
}
```

---

## 5. Stack

A Stack is a linear data structure based on the **LIFO (Last In, First Out)** principle.

The last element inserted is the first one removed.

### 5.1 Basic Operations

| Operation | Description |
|---|---|
| `push(x)` | Insert an element |
| `pop()` | Remove the top element |
| `top()` | Access the top element |
| `empty()` | Check whether the stack is empty |
| `size()` | Return the number of elements |

### 5.2 Implementation in C++

```cpp
#include <iostream>
#include <stack>

using namespace std;

int main() {
    stack<int> s;

    s.push(5);
    s.push(10);
    s.push(15);

    cout << s.top() << '\n'; // 15

    s.pop();

    cout << s.top() << '\n'; // 10

    return 0;
}
```

### 5.3 Stack Applications

- Balanced parentheses checking
- Expression evaluation (Infix, Prefix, Postfix)
- Backtracking
- Depth First Search (DFS)
- Undo / Redo operations
- Monotonic Stack problems

### 5.4 Checking Balanced Parentheses

The goal is to determine whether every opening parenthesis has a matching closing parenthesis.

```cpp
#include <iostream>
#include <stack>
#include <string>

using namespace std;

bool isBalanced(const string& expr) {
    stack<char> s;

    for (char ch : expr) {
        if (ch == '(') {
            s.push(ch);
        }
        else if (ch == ')') {
            if (s.empty())
                return false;

            s.pop();
        }
    }

    return s.empty();
}

int main() {
    string expr = "(a + b) - (c * d)";

    cout << (isBalanced(expr) ? "Balanced" : "Not Balanced");

    return 0;
}
```

**Complexity:**

- Time: `O(n)`
- Space: `O(n)`

**Note:** This implementation only checks round parentheses `()`. To support `{}`, `[]` and `()`, store opening brackets and verify their matching types.

---

## 6. Graph Algorithms

### 6.1 Breadth-First Search (BFS)

BFS explores a graph level by level.

It is useful for finding the shortest path in an **unweighted graph**.

```cpp
#include <vector>
#include <queue>

using namespace std;

vector<int> BFS(vector<vector<int>>& graph, int start) {
    int n = graph.size();

    vector<int> dist(n, -1);
    queue<int> q;

    dist[start] = 0;
    q.push(start);

    while (!q.empty()) {
        int u = q.front();
        q.pop();

        for (int v : graph[u]) {
            if (dist[v] == -1) {
                dist[v] = dist[u] + 1;
                q.push(v);
            }
        }
    }

    return dist;
}
```

### 6.2 Understanding the Algorithm

1. Initialize all distances with `-1` (unvisited).
2. Set the starting vertex distance to `0`.
3. Insert the starting vertex into the queue.
4. Remove the front vertex from the queue.
5. Visit all its unvisited neighbors.
6. Set each neighbor's distance to the current distance plus one.
7. Continue until the queue is empty.

### 6.3 Example

Consider this graph:

```text
0 --- 1
|     |
2 --- 3 --- 4
```

Starting from vertex `0`:

```cpp
vector<int> dist = BFS(graph, 0);
```

Possible distances:

```text
Vertex:    0  1  2  3  4
Distance:  0  1  1  2  3
```

### 6.4 Complexity

| Metric | Complexity |
|---|---|
| Time | `O(V + E)` |
| Space | `O(V)` |

Where:

- `V`: Number of vertices
- `E`: Number of edges

**Important:** BFS finds the shortest path by number of edges in an unweighted graph. For weighted graphs with non-negative edge weights, consider Dijkstra's algorithm.

---

## 7. Parentheses Processing

### 7.1 Removing Extra Parentheses

Removing unnecessary parentheses requires understanding operator precedence and associativity.

For example:

```text
(a + b) * c
```

Parentheses are necessary because multiplication has higher precedence than addition.

But:

```text
(a + b)
```

In a standalone expression, the outer parentheses may be unnecessary.

**Important:** Simply checking the previous or next character is not sufficient to determine whether parentheses are redundant.

A reliable solution should:

1. Parse the expression.
2. Identify operators and their precedence.
3. Consider associativity.
4. Compare the precedence of the parent expression and the enclosed expression.
5. Remove parentheses only when the meaning of the expression remains unchanged.

For complex expressions, use an expression tree (AST) or a proper parser.

---

## 8. Useful Headers

| Header | Main Usage |
|---|---|
| `<iostream>` | Input and output |
| `<vector>` | Dynamic arrays |
| `<stack>` | Stack data structure |
| `<queue>` | Queue data structure |
| `<string>` | String operations |
| `<algorithm>` | Sorting and searching |
| `<numeric>` | `accumulate`, `gcd`, `lcm` |
| `<limits>` | Numeric limits |
| `<map>` | Ordered key-value containers |
| `<unordered_map>` | Hash-based key-value containers |
| `<set>` | Ordered unique elements |
| `<unordered_set>` | Hash-based unique elements |

---

## References

- [C++ Reference – Algorithms](https://en.cppreference.com/w/cpp/algorithm.html)
- [C++ Reference – Containers](https://en.cppreference.com/w/cpp/container.html)
- [C++ Reference – Numeric Operations](https://en.cppreference.com/w/cpp/numeric.html)
- [C++ Reference – Strings](https://en.cppreference.com/w/cpp/string.html)

---

*Keep practicing. Understanding when to use an STL container or algorithm is just as important as knowing its syntax.*