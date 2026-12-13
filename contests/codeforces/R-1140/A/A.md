# A. Keys and Lockers

**Problem:** [Codeforces 2295A – Keys and Lockers](https://codeforces.com/contest/2295/problem/A)

**Tags:** Implementation, Math

## 1. Problem Understanding

We are given `n` locker numbers.

Our task is to find the smallest locker number that satisfies the condition:

```cpp
v[i] % 3 != 2
```

If no element satisfies this condition, we must print `-1`.

---

## 2. Key Observation

By examining the repeating pattern, we can determine the valid locker numbers using the modulo operator.

A locker is valid if:

```cpp
v[i] % 3 != 2
```

Instead of generating the pattern, we can directly check this condition.

---

## 3. Approach: Linear Search

We can solve this problem using a simple linear search.

### Algorithm

1. Read the number of test cases `t`.
2. For each test case:
   - Read `n`.
   - Read the array `v`.
3. Initialize:
   - `answer = 0` to store the smallest valid value.
   - `found = false` to indicate whether a valid element has been found.
4. Iterate through all elements of the array:
   - Check whether `v[i] % 3 != 2`.
   - If the condition is satisfied:
     - If this is the first valid element (`found == false`), or if `v[i]` is smaller than the current answer, update `answer`.
     - Set `found = true`.
5. After checking all elements:
   - If `found` is `false`, print `-1`.
   - Otherwise, print `answer`.

---

## 4. C++ Implementation

```cpp
void Main(int n)
{

    vecInt v(n);
    READ_VEC(v , n);

    int answer = 0;
    bool found = false;

    for(int i = 0 ; i < n ; i++)
    {
        if(v[i] % 3 != 2)
        {
            if(!found || v[i] < answer)
            {
                answer = v[i];
                found = true;
            }
        }
    }

    if(!found)
    {
        PRINT(-1);
    }

    else
    {
        PRINT(answer);
    }
    

}

int main()
{

    FAST_IO;
    READ(t);

    while(t--)
    {
        READ(n);
        Main(n);
    }

    
    return 0;
}
```

---

## 5. Complexity Analysis

Let `n` be the number of elements in the array.

| Complexity | Value | Explanation |
|---|---|---|
| Time Complexity | O(n) | We iterate through the array once. |
| Space Complexity | O(n) | We store the elements in a vector. |
| Auxiliary Space | O(1) | We only use two additional variables. |

---

## 6. Key Takeaways

Important concepts used in this problem:

1. Recognizing repeating patterns.
2. Using the modulo operator (`%`).
3. Linear Search.
4. Finding the minimum value that satisfies a condition.
5. Using a Boolean variable (`found`) to track whether a valid answer exists.

**Main Insight:**

Instead of initializing the answer with a large value such as `INT_MAX`, we can use a Boolean variable to track whether we have found a valid element.

This makes the solution independent of an arbitrary initial value and clearly separates two situations:

- A valid answer has been found.
- No valid answer exists.