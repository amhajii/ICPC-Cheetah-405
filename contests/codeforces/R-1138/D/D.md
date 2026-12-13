# D. Unexpected Precipitation

## 1. Problem Understanding

We have two players: **Sunny** and **Aubrey**.

- Sunny starts on the left side of the corridor.
- Aubrey starts on the right side.
- There are `n` pairs of shops.
- For each pair `i`, the left shop costs `x[i]` coins and the right shop costs `y[i]` coins.

At each pair of shops, the participant currently on the left chooses one of two actions:

### Option 1: Buy

- The left participant pays `x[i]` coins.
- The right participant pays `y[i]` coins.
- Neither participant changes their position.

### Option 2: Skip

- Neither participant spends any money.
- The participants swap positions.

After visiting all pairs of shops, we calculate:

`d = a1 - a2`

Where:
- `a1` is the total amount spent by Sunny.
- `a2` is the total amount spent by Aubrey.

The objectives are:

- Sunny wants to maximize `d`.
- Aubrey wants to minimize `d`.

The final result is:
- `Sunny` if `d > 0`.
- `Aubrey` if `d < 0`.
- `Draw` if `d = 0`.

---

## 2. Approach: Dynamic Programming (Game Theory)

The key observation is that **the participant on the left always makes the decision**.

Therefore, at every step, there are only two possible states:

1. Sunny is on the left.
2. Aubrey is on the left.

We can solve this problem using Dynamic Programming with two states.

### DP States

Let:

- `dpS[i]` = the maximum possible final difference (`Sunny - Aubrey`) starting from shop pair `i`, when Sunny is on the left.
- `dpA[i]` = the minimum possible final difference (`Sunny - Aubrey`) starting from shop pair `i`, when Aubrey is on the left.

We process the shop pairs from right to left.

---

## 3. DP Transitions

### Case 1: Sunny is on the left

Sunny makes the decision and wants to maximize the final difference.

There are two possible actions:

**Action A: Buy**

- Sunny pays `x[i]`.
- Aubrey pays `y[i]`.
- The difference changes by `x[i] - y[i]`.
- Their positions remain unchanged.

Therefore, the result is:

`x[i] - y[i] + dpS[i+1]`

**Action B: Skip**

- Nobody spends money.
- They swap positions.
- Aubrey will be on the left in the next step.

Therefore, the result is:

`dpA[i+1]`

Since Sunny wants to maximize the difference, we choose the maximum:

`dpS[i] = max(x[i] - y[i] + dpS[i+1], dpA[i+1])`

### Case 2: Aubrey is on the left

Aubrey makes the decision and wants to minimize the final difference.

There are two possible actions:

**Action A: Buy**

- Aubrey pays `x[i]`.
- Sunny pays `y[i]`.
- The difference changes by `y[i] - x[i]`.
- Their positions remain unchanged.

Therefore, the result is:

`y[i] - x[i] + dpA[i+1]`

**Action B: Skip**

- Nobody spends money.
- They swap positions.
- Sunny will be on the left in the next step.

Therefore, the result is:

`dpS[i+1]`

Since Aubrey wants to minimize the difference, we choose the minimum:

`dpA[i] = min(y[i] - x[i] + dpA[i+1], dpS[i+1])`

---

## 4. Base Case

When all shop pairs have been visited, there are no more decisions to make.

Therefore, the remaining difference is zero in both states:

`dpS[n] = 0`

`dpA[n] = 0`

---

## 5. Space Optimization

We only need the values from the next position (`i + 1`) to calculate the current position (`i`).

Therefore, we do not need to store the entire DP arrays.

We can use two variables:

- `dpS` 
- `dpA`

Both are initially zero.

We iterate from `n - 1` down to `0`.

It is important to calculate both new values before updating the old variables, because both transitions depend on the previous iteration's values.

---

## 6. C++ Implementation

```cpp
void Main(){

    READ(n);
    
    vecInt a(n);
    vecInt b(n);
    
    READ_VEC(a , n);
    READ_VEC(b , n);

    ll dpS = 0;
    ll dpA = 0;

    for(int i = n - 1 ; i >= 0 ; i--)
    {
        ll sunny = max(a[i] - b[i] + dpS , dpA);

        ll aubrey = min(b[i] - a[i] + dpA , dpS);

        dpS = sunny;
        dpA = aubrey;
    }

    if(dpS > 0)
    {
        PRINT("Sunny");
    }
    else if(dpS < 0)
    {
        PRINT("Aubrey");
    }
    else
    {
        PRINT("Draw");
    }

}
int main(){

    FAST_IO;
    READ(t);

    while(t--)
    {
        Main();
    }

    return 0;
}
```

---

## 7. Complexity Analysis

Let `n` be the number of pairs of shops.

| Complexity | Value | Explanation |
|---|---|---|
| Time | O(n) | We iterate through all shop pairs once. |
| Space | O(n) | We store the two price arrays. |
| DP Space | O(1) | We only use two DP variables. |

Since the sum of `n` over all test cases does not exceed `2 * 10^5`, this solution is efficient enough.

---

## 8. Key Takeaways

This problem is an example of **Game Theory + Dynamic Programming**.

Important concepts to remember:

1. Identify whose turn it is to make a decision.
2. Define separate DP states for each possible game state.
3. Use `max()` when the current player wants to maximize the result.
4. Use `min()` when the current player wants to minimize the result.
5. Consider how each action changes the next state.
6. Use space optimization when only the next DP state is needed.

**The most important insight:** We do not need to predict which action a player will choose. Instead, we calculate the optimal outcome of both possible actions and let each player choose according to their objective.