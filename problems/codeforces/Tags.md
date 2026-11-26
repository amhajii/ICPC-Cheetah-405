# Competitive Programming — Algorithm Tags Reference

A comprehensive reference for competitive programming topics and Codeforces problem tags, with explanations, related algorithms, and practical applications.

**Language:** Persian (فارسی)  
**Implementation Focus:** C++  
**Source:** Codeforces

---

## Table of Contents

- [1. Combine Tags by OR](#1-combine-tags-by-or)
- [2. 2-SAT](#2-2-sat)
- [3. Binary Search](#3-binary-search)
- [4. Bitmasks](#4-bitmasks)
- [5. Brute Force](#5-brute-force)
- [6. Chinese Remainder Theorem](#6-chinese-remainder-theorem)
- [7. Combinatorics](#7-combinatorics)
- [8. Communication](#8-communication)
- [9. Constructive Algorithms](#9-constructive-algorithms)
- [10. Data Structures](#10-data-structures)
- [11. DFS and Similar](#11-dfs-and-similar)
- [12. Divide and Conquer](#12-divide-and-conquer)
- [13. Dynamic Programming](#13-dynamic-programming)
- [14. DSU](#14-dsu)
- [15. Expression Parsing](#15-expression-parsing)
- [16. FFT](#16-fft)
- [17. Flows](#17-flows)
- [18. Games](#18-games)
- [19. Geometry](#19-geometry)
- [20. Graph Matchings](#20-graph-matchings)
- [21. Graphs](#21-graphs)
- [22. Greedy](#22-greedy)
- [23. Hashing](#23-hashing)
- [24. Implementation](#24-implementation)
- [25. Interactive](#25-interactive)
- [26. Math](#26-math)
- [27. Matrices](#27-matrices)
- [28. Meet-in-the-Middle](#28-meet-in-the-middle)
- [29. Number Theory](#29-number-theory)
- [30. Probabilities](#30-probabilities)
- [31. Schedules](#31-schedules)
- [32. Shortest Paths](#32-shortest-paths)
- [33. Sortings](#33-sortings)
- [34. String Suffix Structures](#34-string-suffix-structures)
- [35. Strings](#35-strings)
- [36. Ternary Search](#36-ternary-search)
- [37. Trees](#37-trees)
- [38. Two Pointers](#38-two-pointers)

---

# Algorithm Tags

## 1. Combine Tags by OR

**ترکیب تگ‌ها با عملگر OR**

این مورد یک تگ الگوریتمی نیست؛ بلکه قابلیت فیلتر کردن مسائل در Codeforces است.

هنگام انتخاب چند تگ:

- **OR:** مسئله حداقل یکی از تگ‌های انتخاب‌شده را داشته باشد.
- **AND:** مسئله تمام تگ‌های انتخاب‌شده را داشته باشد.

مثلاً انتخاب `DP` و `Greedy` با OR، تمام مسائلی را نمایش می‌دهد که حداقل یکی از این دو تگ را دارند.

## 2. 2-SAT

**مسئله ارضاپذیری بولی با دو متغیر در هر عبارت**

2-SAT مسئله‌ای در منطق بولی است که در آن هر عبارت شامل OR دو متغیر یا نقیض آن‌هاست.

مثال:

\[
(x_1 \lor \neg x_2) \land (x_2 \lor x_3)
\]

هدف، تعیین مقادیر True و False برای متغیرهاست، به‌طوری‌که تمام عبارت‌ها برقرار باشند.

**الگوریتم‌های مرتبط:**

- Implication Graph
- Strongly Connected Components (SCC)
- Tarjan
- Kosaraju

**کاربردها:**

- مسائل انتخاب دوحالته
- محدودیت‌های منطقی
- زمان‌بندی
- بررسی سازگاری مجموعه‌ای از شروط

## 3. Binary Search

**جستجوی دودویی**

الگوریتمی برای پیدا کردن یک مقدار در فضای مرتب یا فضای پاسخ.

در هر مرحله فضای جستجو به دو قسمت تقسیم می‌شود و با توجه به نتیجه، یکی از قسمت‌ها حذف می‌شود.

**پیچیدگی زمانی:**

\[
O(\log n)
\]

**انواع و مفاهیم مرتبط:**

- Binary Search in Sorted Arrays
- Lower Bound
- Upper Bound
- Binary Search on Answer
- First True / Last False
- Parametric Search

**کاربردها:**

- پیدا کردن یک عنصر در آرایه مرتب
- پیدا کردن اولین مقدار معتبر
- پیدا کردن حداقل ظرفیت موردنیاز
- پیدا کردن بیشترین مقدار قابل دستیابی
- مسائل بهینه‌سازی

## 4. Bitmasks

**ماسک‌های بیتی**

استفاده از بیت‌های یک عدد صحیح برای نمایش مجموعه‌ای از عناصر یا وضعیت‌های مختلف.

مثلاً:

```text
mask = 0101
```

یعنی عناصر شماره صفر و دو انتخاب شده‌اند.

**عملگرهای مهم:**

| Operator | Description |
|---|---|
| `&` | Bitwise AND |
| `\|` | Bitwise OR |
| `^` | Bitwise XOR |
| `~` | Bitwise NOT |
| `<<` | Left Shift |
| `>>` | Right Shift |

**مثال C++:**

```cpp
int mask = 0;

mask |= (1 << 2);   // Set bit 2
mask &= ~(1 << 2);  // Clear bit 2
mask ^= (1 << 2);   // Toggle bit 2

bool exists = mask & (1 << 2);
```

**مفاهیم مرتبط:**

- Bit Manipulation
- Subset Enumeration
- Bitmask DP
- Set Operations
- Population Count

**کاربردها:**

- نمایش زیرمجموعه‌ها
- مدیریت وضعیت‌ها
- DP با ماسک
- مسائل با تعداد عناصر محدود

## 5. Brute Force

**جستجوی فراگیر یا نیروی خام**

بررسی تمام حالت‌های ممکن برای پیدا کردن پاسخ مسئله.

مثلاً برای پیدا کردن دو عدد با مجموع مشخص، تمام زوج‌های ممکن بررسی می‌شوند.

**پیچیدگی‌های متداول:**

- \(O(n)\)
- \(O(n^2)\)
- \(O(2^n)\)
- \(O(n!)\)

**مفاهیم مرتبط:**

- Exhaustive Search
- Complete Enumeration
- Backtracking
- State Space Search

**کاربردها:**

- مسائل با ورودی کوچک
- بررسی تمام حالت‌های ممکن
- تولید راه‌حل اولیه
- مقایسه با الگوریتم‌های بهینه

Brute Force همیشه روش نامناسبی نیست؛ اگر محدودیت ورودی کوچک باشد، می‌تواند بهترین انتخاب باشد.

## 6. Chinese Remainder Theorem (CRT)

**قضیه باقی‌مانده چینی**

قضیه‌ای در نظریه اعداد که امکان حل هم‌زمان چند معادله پیمانه‌ای را فراهم می‌کند.

مثال:

\[
x \equiv 2 \pmod 3
\]

\[
x \equiv 3 \pmod 5
\]

جواب:

\[
x \equiv 8 \pmod {15}
\]

اگر پیمانه‌ها نسبت به هم اول باشند، جواب به پیمانه حاصل‌ضرب آن‌ها یکتا است.

**مفاهیم مرتبط:**

- Modular Arithmetic
- Extended Euclidean Algorithm
- Modular Inverse
- Generalized CRT

**کاربردها:**

- حل دستگاه معادلات پیمانه‌ای
- مسائل تناوبی
- ترکیب چند شرط باقی‌مانده
- محاسبات عددی پیشرفته

## 7. Combinatorics

**ترکیبیات**

شاخه‌ای از ریاضیات که به شمارش، انتخاب، ترتیب و ترکیب عناصر می‌پردازد.

**مفاهیم مهم:**

- Permutation
- Combination
- Binomial Coefficients
- Inclusion-Exclusion Principle
- Pigeonhole Principle
- Pascal's Triangle
- Catalan Numbers
- Counting Principles

فرمول ترکیب:

\[
C(n,k)=\frac{n!}{k!(n-k)!}
\]

**کاربردها:**

- شمارش تعداد روش‌های انتخاب
- شمارش جایگشت‌ها
- تقسیم‌بندی مجموعه‌ها
- محاسبه تعداد حالت‌های معتبر
- مسائل شمارشی در گراف و رشته

## 8. Communication

**ارتباط بین اجراهای مختلف برنامه**

مسائلی که در آن چند برنامه یا چند اجرای مستقل باید از طریق تبادل اطلاعات به یک پاسخ مشترک برسند.

در این مسائل ممکن است اطلاعات میان چند بخش تقسیم شده باشد و هدف، حل مسئله با انتقال محدود اطلاعات باشد.

**مفاهیم مرتبط:**

- Information Transfer
- Communication Protocols
- Distributed Computation
- Information Theory

**کاربردها:**

- مسائل چندبخشی
- انتقال اطلاعات بین اجراها
- طراحی پروتکل تبادل داده

این تگ با `Interactive` متفاوت است.

## 9. Constructive Algorithms

**الگوریتم‌های سازنده**

در این مسائل به‌جای محاسبه صرف مقدار پاسخ، باید خود پاسخ را بسازیم.

مثال‌ها:

- ساخت یک جایگشت با ویژگی مشخص
- ساخت یک گراف با تعداد رأس و یال مشخص
- تولید یک آرایه با شرایط خاص
- ساخت یک رشته معتبر

**مفاهیم مرتبط:**

- Permutation Construction
- Graph Construction
- Invariants
- Mathematical Construction
- Greedy Construction

**کاربردها:**

- ساخت پاسخ‌های معتبر
- مسائل ترکیبیاتی
- مسائل مبتنی بر اثبات
- طراحی ساختارهای خاص

نکته مهم: اثبات معتبر بودن ساختار تولیدشده، بخش اصلی حل مسئله است.

## 10. Data Structures

**ساختارهای داده**

این تگ شامل مسائلی است که حل مؤثر آن‌ها به استفاده از ساختار داده مناسب وابسته است.

| Data Structure | کاربرد |
|---|---|
| Stack | مدیریت عناصر با ترتیب LIFO |
| Queue | مدیریت عناصر با ترتیب FIFO |
| Deque | درج و حذف از دو طرف |
| Priority Queue | دسترسی سریع به کمینه یا بیشینه |
| Set / Map | ذخیره و جستجوی داده |
| Fenwick Tree | محاسبه مجموع پیشوندی و Update |
| Segment Tree | Query و Update روی بازه‌ها |
| Sparse Table | Query روی بازه‌های ایستا |
| Trie | مدیریت و جستجوی رشته‌ها |
| Hash Table | دسترسی سریع با کلید |

**مفاهیم مرتبط:**

- Range Queries
- Range Updates
- Prefix Sum
- Lazy Propagation
- Balanced Trees
- Order Statistics

**کاربردها:**

- جستجو
- درج و حذف
- به‌روزرسانی داده
- پردازش بازه‌ها
- مدیریت داده‌های پویا

## 11. DFS and Similar

**جستجوی عمقی و الگوریتم‌های مشابه**

DFS یا Depth First Search الگوریتمی برای پیمایش گراف و درخت است.

در DFS تا جایی که امکان دارد در یک مسیر پیش می‌رویم و سپس به عقب برمی‌گردیم.

**پیچیدگی:**

\[
O(V+E)
\]

**الگوریتم‌های مرتبط:**

- DFS
- BFS
- Flood Fill
- Connected Components
- Cycle Detection
- Topological Sort
- Backtracking
- Tarjan's Algorithm
- Kosaraju's Algorithm

**کاربردها:**

- پیمایش گراف
- پیدا کردن مؤلفه‌های متصل
- تشخیص چرخه
- بررسی ارتباط رأس‌ها
- پیمایش درخت

## 12. Divide and Conquer

**تقسیم و غلبه**

تکنیک طراحی الگوریتم که مسئله بزرگ را به چند زیرمسئله کوچک‌تر تقسیم می‌کند، آن‌ها را جداگانه حل می‌کند و نتایج را ترکیب می‌کند.

سه مرحله اصلی:

1. Divide: تقسیم مسئله
2. Conquer: حل زیرمسئله‌ها
3. Combine: ترکیب نتایج

**الگوریتم‌های مرتبط:**

- Merge Sort
- Quick Sort
- Binary Search
- Karatsuba Multiplication

مثال Merge Sort:

\[
T(n)=2T(n/2)+O(n)
\]

\[
T(n)=O(n\log n)
\]

**کاربردها:**

- مرتب‌سازی
- جستجو
- ضرب سریع اعداد
- پردازش مسائل قابل تقسیم

## 13. Dynamic Programming (DP)

**برنامه‌نویسی پویا**

تکنیکی برای حل مسائلی که زیرمسئله‌های تکراری و ساختار بهینه دارند.

ایده اصلی، ذخیره نتایج زیرمسئله‌ها برای جلوگیری از محاسبات تکراری است.

**دو روش اصلی:**

- Top-Down: استفاده از Recursion و Memoization
- Bottom-Up: محاسبه از حالت پایه به حالت نهایی

مثال Fibonacci:

\[
dp[i]=dp[i-1]+dp[i-2]
\]

**مفاهیم و الگوریتم‌های مرتبط:**

- Knapsack
- Longest Increasing Subsequence (LIS)
- Longest Common Subsequence (LCS)
- Coin Change
- Digit DP
- Bitmask DP
- Tree DP
- Interval DP
- DP on Graphs

**کاربردها:**

- بهینه‌سازی هزینه
- شمارش حالت‌ها
- پیدا کردن طولانی‌ترین یا کوتاه‌ترین ساختار
- تصمیم‌گیری مرحله‌ای

سه مفهوم مهم در DP:

1. State
2. Transition
3. Base Case

## 14. DSU (Disjoint Set Union)

**مجموعه‌های مجزا**

ساختاری برای مدیریت مجموعه‌های جدا از هم که امکان ادغام مجموعه‌ها و بررسی تعلق دو عنصر به یک مجموعه را فراهم می‌کند.

**عملیات اصلی:**

- `find(x)`: پیدا کردن نماینده مجموعه
- `union(a, b)`: ادغام دو مجموعه

**بهینه‌سازی‌ها:**

- Path Compression
- Union by Size
- Union by Rank

پیچیدگی آمورتی:

\[
O(\alpha(n))
\]

**کاربردها:**

- پیدا کردن مؤلفه‌های متصل
- تشخیص اتصال دو رأس
- الگوریتم Kruskal
- مدیریت گروه‌ها و مجموعه‌ها

## 15. Expression Parsing

**تجزیه و تحلیل عبارت‌ها**

فرایند خواندن و تفسیر عبارت‌های ریاضی یا منطقی.

مثال:

```text
3 + 5 * (2 - 1)
```

باید با رعایت تقدم عملگرها و پرانتزها تحلیل و محاسبه شود.

**مفاهیم مرتبط:**

- Tokenization
- Operator Precedence
- Infix / Prefix / Postfix
- Shunting Yard Algorithm
- Recursive Descent Parsing
- Abstract Syntax Tree (AST)
- Stack-based Evaluation

**کاربردها:**

- ماشین‌حساب
- مفسر زبان‌های برنامه‌نویسی
- پردازش فرمول‌های ریاضی
- ارزیابی عبارات منطقی

## 16. FFT (Fast Fourier Transform)

**تبدیل فوریه سریع**

الگوریتمی برای محاسبه سریع تبدیل فوریه گسسته (DFT).

FFT پیچیدگی محاسبه DFT را از:

\[
O(n^2)
\]

به:

\[
O(n\log n)
\]

کاهش می‌دهد.

**مفاهیم مرتبط:**

- Discrete Fourier Transform
- FFT
- Number Theoretic Transform (NTT)
- Polynomial Multiplication
- Convolution

**کاربردها:**

- ضرب سریع چندجمله‌ای‌ها
- محاسبه Convolution
- مسائل شمارشی
- پردازش سیگنال
- ترکیب دنباله‌ها

## 17. Flows

**جریان شبکه**

مسائلی که در آن جریان از یک مبدأ به یک مقصد در شبکه منتقل می‌شود.

هر یال ظرفیت مشخصی دارد و مقدار جریان عبوری نمی‌تواند از ظرفیت آن بیشتر شود.

هدف رایج، پیدا کردن Maximum Flow است.

**الگوریتم‌های مهم:**

- Ford-Fulkerson
- Edmonds-Karp
- Dinic
- Push-Relabel

**مفاهیم مرتبط:**

- Maximum Flow
- Minimum Cut
- Residual Graph
- Flow Conservation
- Capacity Constraints

**کاربردها:**

- انتقال منابع
- تخصیص ظرفیت
- تطبیق افراد و کارها
- مسائل شبکه‌ای
- حل برخی مسائل Matching

## 18. Games

**نظریه بازی‌ها**

مسائلی که در آن بازیکنان طبق قوانین مشخص و معمولاً به‌صورت نوبتی بازی می‌کنند.

در بسیاری از مسائل دو بازیکن با استراتژی بهینه در برابر یکدیگر قرار می‌گیرند.

**مفاهیم مهم:**

- Winning Position
- Losing Position
- Optimal Strategy
- Nim Game
- Sprague-Grundy Theorem
- Minimax
- Game DP
- Mex Function

فرمول Grundy:

\[
SG(G)=mex\{SG(G')\}
\]

**کاربردها:**

- تعیین برنده بازی
- پیدا کردن استراتژی بهینه
- بررسی وضعیت‌های برد و باخت
- مسائل بازی‌های ترکیبیاتی

## 19. Geometry

**هندسه محاسباتی**

استفاده از مفاهیم هندسی و محاسبات ریاضی برای حل مسائل مربوط به نقاط، خطوط، چندضلعی‌ها و اشکال هندسی.

**مفاهیم مهم:**

- Distance Between Points
- Dot Product
- Cross Product
- Orientation
- Line Intersection
- Segment Intersection
- Convex Hull
- Polygon Area
- Point in Polygon
- Circle Geometry

فرمول مساحت مثلث با استفاده از Cross Product:

\[
Area=\frac{1}{2}|(B-A)\times(C-A)|
\]

**الگوریتم‌های مرتبط:**

- Graham Scan
- Monotonic Chain
- Rotating Calipers
- Sweep Line

**کاربردها:**

- محاسبه مساحت و محیط
- برخورد خطوط
- تعیین موقعیت نقاط
- ساخت پوسته محدب
- مسائل مکانی

## 20. Graph Matchings

**تطبیق در گراف**

انتخاب مجموعه‌ای از یال‌ها در گراف به‌طوری‌که هیچ دو یال انتخاب‌شده رأس مشترک نداشته باشند.

هدف معمولاً پیدا کردن Maximum Matching است.

**انواع مهم:**

- Bipartite Matching
- Maximum Matching
- Perfect Matching
- General Graph Matching
- Minimum Vertex Cover

**الگوریتم‌های مهم:**

- Kuhn's Algorithm
- Hopcroft-Karp
- Blossom Algorithm

**کاربردها:**

- تخصیص کار به افراد
- تطبیق دانشجو و پروژه
- تخصیص منابع
- مسائل جفت‌سازی

## 21. Graphs

**نظریه گراف**

گراف ساختاری ریاضی شامل مجموعه‌ای از رأس‌ها (Vertices) و یال‌ها (Edges) است.

گراف‌ها می‌توانند:

- Directed یا Undirected باشند.
- Weighted یا Unweighted باشند.
- Connected یا Disconnected باشند.
- دارای Cycle یا بدون Cycle باشند.

**مفاهیم مهم:**

- Degree
- Path
- Cycle
- Connected Components
- DAG
- Tree
- Bipartite Graph
- Topological Sorting

**روش‌های نمایش:**

- Adjacency Matrix
- Adjacency List
- Edge List

**الگوریتم‌های مرتبط:**

- DFS
- BFS
- Topological Sort
- Cycle Detection
- Connected Components
- SCC

**کاربردها:**

- شبکه‌های ارتباطی
- مسیریابی
- روابط بین اشیا
- وابستگی‌ها
- مدل‌سازی شبکه‌ها

## 22. Greedy

**الگوریتم حریصانه**

در هر مرحله بهترین انتخاب محلی انجام می‌شود، با این هدف که در نهایت پاسخ بهینه حاصل شود.

**الگوریتم‌ها و مفاهیم مرتبط:**

- Activity Selection
- Interval Scheduling
- Huffman Coding
- Fractional Knapsack
- Kruskal
- Prim
- Exchange Argument
- Greedy Choice Property

**کاربردها:**

- زمان‌بندی
- انتخاب فعالیت‌ها
- بهینه‌سازی منابع
- مسائل انتخاب مرحله‌ای

نکته مهم: هر انتخاب محلی لزوماً به جواب بهینه منجر نمی‌شود. برای اثبات درستی Greedy باید شرایط مسئله بررسی شوند.

## 23. Hashing

**هش کردن**

تبدیل داده به یک مقدار عددی با استفاده از تابع Hash.

در برنامه‌نویسی رقابتی از Hashing برای مقایسه سریع داده‌ها، به‌خصوص رشته‌ها و دنباله‌ها استفاده می‌شود.

**مفاهیم مهم:**

- Hash Function
- Hash Table
- Collision
- Rolling Hash
- Polynomial Hash
- Double Hashing

مثال C++:

```cpp
unordered_map<string, int> freq;

freq["apple"]++;
freq["banana"]++;
```

پیچیدگی متوسط عملیات جستجو و درج در Hash Table:

\[
O(1)
\]

**کاربردها:**

- بررسی تکراری بودن عناصر
- مقایسه سریع رشته‌ها
- پیدا کردن زیررشته‌ها
- ذخیره و بازیابی سریع داده‌ها

نکته: برخورد هش (Collision) ممکن است رخ دهد؛ بنابراین در مسائل حساس باید احتمال برخورد مدیریت شود.

## 24. Implementation

**پیاده‌سازی و شبیه‌سازی**

مسائلی که چالش اصلی آن‌ها تبدیل دقیق صورت مسئله به کد است، نه لزوماً طراحی الگوریتم پیچیده.

**مهارت‌های مهم:**

- Conditional Statements
- Loops
- Simulation
- Array Manipulation
- String Processing
- Edge Case Handling
- Accurate Problem Translation

**کاربردها:**

- شبیه‌سازی قوانین بازی
- پردازش دستورات
- مدیریت وضعیت‌ها
- پیاده‌سازی عملیات
- مسائل جزئیات‌محور

این تگ به معنی آسان بودن مسئله نیست؛ گاهی پیاده‌سازی بسیار طولانی و مستعد خطاست.

## 25. Interactive

**مسائل تعاملی**

در مسائل Interactive، برنامه و داور (Interactor) به‌صورت مرحله‌ای با یکدیگر ارتباط برقرار می‌کنند.

مثلاً:

1. برنامه یک سؤال از داور می‌پرسد.
2. داور پاسخ می‌دهد.
3. برنامه بر اساس پاسخ، سؤال بعدی را تولید می‌کند.
4. این فرایند تا رسیدن به پاسخ نهایی ادامه می‌یابد.

**مفاهیم مهم:**

- Interactive Protocol
- Query Limits
- Output Flushing
- Online Information
- Judge Interaction

مثال C++:

```cpp
cout << "? " << x << endl;
```

استفاده از `endl` خروجی را Flush می‌کند.

**کاربردها:**

- جستجوی تعاملی
- کشف اطلاعات مخفی
- حل مسائل با اطلاعات ورودی تدریجی

## 26. Math

**ریاضیات**

مسائلی که حل آن‌ها به مفاهیم ریاضی عمومی وابسته است و الزاماً در یک دسته تخصصی‌تر قرار نمی‌گیرند.

**موضوعات رایج:**

- Algebra
- Equations
- Inequalities
- Sequences
- Summations
- Mathematical Induction
- Functions
- Logarithms
- Calculus
- Mathematical Proofs

**کاربردها:**

- ساده‌سازی مسئله
- استخراج روابط ریاضی
- محاسبات مستقیم
- اثبات ویژگی‌های مسئله
- پیدا کردن جواب بدون شبیه‌سازی کامل

## 27. Matrices

**ماتریس‌ها**

مسائلی که در آن‌ها از ماتریس‌ها و عملیات جبری روی آن‌ها استفاده می‌شود.

**مفاهیم مهم:**

- Matrix Multiplication
- Matrix Addition
- Matrix Transpose
- Determinant
- Matrix Inverse
- Gaussian Elimination
- Linear Systems
- Matrix Exponentiation

یکی از کاربردهای مهم، محاسبه سریع توان ماتریس است.

\[
A^n
\]

با Binary Exponentiation می‌توان توان ماتریس را در \(O(\log n)\) ضرب ماتریسی محاسبه کرد.

**کاربردها:**

- دنباله‌های بازگشتی
- دستگاه معادلات خطی
- انتقال وضعیت‌ها
- محاسبه تعداد مسیرهای با طول مشخص در گراف

## 28. Meet-in-the-Middle

**تقسیم از وسط**

تکنیکی برای کاهش پیچیدگی مسائل جستجوی فراگیر، به‌خصوص زمانی که تعداد حالت‌ها بسیار زیاد است.

در این روش، مجموعه داده‌ها به دو قسمت تقسیم می‌شود و حالت‌های ممکن هر قسمت جداگانه محاسبه و سپس ترکیب می‌شوند.

مثال Subset Sum با \(n=40\):

Brute Force:

\[
O(2^{40})
\]

Meet-in-the-Middle:

\[
O(2^{20}\log 2^{20})
\]

**مراحل:**

1. تقسیم آرایه به دو نیمه
2. محاسبه زیرمجموعه‌های نیمه اول
3. محاسبه زیرمجموعه‌های نیمه دوم
4. مرتب‌سازی نتایج یک نیمه
5. جستجوی مکمل مناسب از نیمه دیگر

**کاربردها:**

- Subset Sum
- مسائل انتخاب زیرمجموعه
- مسائل ترکیبیاتی
- جستجوی حالت‌ها

## 29. Number Theory

**نظریه اعداد**

شاخه‌ای از ریاضیات که به مطالعه ویژگی‌های اعداد صحیح می‌پردازد.

**موضوعات مهم:**

- Prime Numbers
- GCD / LCM
- Divisibility
- Modular Arithmetic
- Prime Factorization
- Euler's Totient Function
- Fermat's Little Theorem
- Modular Inverse
- Chinese Remainder Theorem
- Sieve of Eratosthenes
- Extended Euclidean Algorithm

مثال الگوریتم اقلیدس:

```cpp
int gcd(int a, int b) {
    return b == 0 ? a : gcd(b, a % b);
}
```

پیچیدگی:

\[
O(\log(\min(a,b)))
\]

**کاربردها:**

- بخش‌پذیری
- اعداد اول
- محاسبات پیمانه‌ای
- شمارش مقسوم‌علیه‌ها
- مسائل مربوط به باقی‌مانده

## 30. Probabilities

**احتمالات و آمار**

مسائلی که در آن‌ها باید احتمال وقوع یک اتفاق یا مقدار مورد انتظار محاسبه شود.

**مفاهیم مهم:**

- Probability
- Conditional Probability
- Independent Events
- Expected Value
- Variance
- Random Variables
- Probability Distribution
- Combinatorial Probability

مثال احتمال آمدن عدد ۶ در یک پرتاب تاس سالم:

\[
P(6)=\frac{1}{6}
\]

فرمول مقدار مورد انتظار:

\[
E(X)=\sum_i x_i P(X=x_i)
\]

**کاربردها:**

- مسائل تصادفی
- بازی‌های احتمالاتی
- محاسبه میانگین نتایج
- انتخاب تصادفی
- تحلیل رفتار سیستم‌ها

## 31. Schedules

**الگوریتم‌های زمان‌بندی**

مسائلی درباره تخصیص زمان به فعالیت‌ها، پردازش‌ها یا وظایف با محدودیت‌های مختلف.

**مفاهیم مهم:**

- Job Scheduling
- Task Scheduling
- Deadline
- Processing Time
- Release Time
- Completion Time
- Waiting Time
- Interval Scheduling
- Priority Scheduling

**کاربردها:**

- زمان‌بندی CPU
- تخصیص منابع
- مدیریت وظایف
- زمان‌بندی فعالیت‌ها
- مسائل محدودیت زمانی

## 32. Shortest Paths

**کوتاه‌ترین مسیرها**

مسائلی که هدف آن‌ها پیدا کردن کوتاه‌ترین مسیر بین دو یا چند رأس در گراف است.

گراف می‌تواند وزن‌دار یا بدون وزن باشد.

**الگوریتم‌های مهم:**

| Algorithm | کاربرد |
|---|---|
| BFS | کوتاه‌ترین مسیر در گراف بدون وزن |
| Dijkstra | وزن‌های نامنفی |
| Bellman-Ford | امکان وجود وزن منفی |
| Floyd-Warshall | تمام زوج رأس‌ها |
| 0-1 BFS | وزن‌های صفر و یک |
| SPFA | نسخه صف‌محور Bellman-Ford |

پیچیدگی Dijkstra با Priority Queue:

\[
O((V+E)\log V)
\]

**کاربردها:**

- مسیریابی
- پیدا کردن کمترین هزینه
- شبکه‌های ارتباطی
- محاسبه فاصله در گراف

## 33. Sortings

**الگوریتم‌های مرتب‌سازی**

مسائلی که مرتب‌سازی عناصر نقش اصلی در حل آن‌ها دارد.

**الگوریتم‌های مهم:**

| Algorithm | Average Time Complexity |
|---|---|
| Bubble Sort | \(O(n^2)\) |
| Selection Sort | \(O(n^2)\) |
| Insertion Sort | \(O(n^2)\) |
| Merge Sort | \(O(n\log n)\) |
| Quick Sort | \(O(n\log n)\) |
| Heap Sort | \(O(n\log n)\) |
| Counting Sort | وابسته به محدوده مقادیر |
| Radix Sort | وابسته به تعداد ارقام |

در C++:

```cpp
sort(v.begin(), v.end());
```

مرتب‌سازی نزولی:

```cpp
sort(v.rbegin(), v.rend());
```

**کاربردها:**

- مرتب‌سازی داده‌ها
- پیدا کردن عناصر نزدیک
- حذف عناصر تکراری
- مسائل بازه‌ای
- ساده‌سازی مسائل الگوریتمی

## 34. String Suffix Structures

**ساختارهای پسوندی رشته**

ساختارهای داده و الگوریتم‌هایی برای پردازش کارآمد پسوندهای یک رشته.

مثلاً پسوندهای رشته `banana`:

```text
banana
anana
nana
ana
na
a
```

**ساختارهای مهم:**

- Suffix Array
- Suffix Tree
- Suffix Automaton
- LCP Array

**کاربردها:**

- پیدا کردن زیررشته‌های تکراری
- پیدا کردن طولانی‌ترین پیشوند مشترک
- مقایسه سریع زیررشته‌ها
- شمارش زیررشته‌های متمایز
- جستجوی الگوهای پیچیده

این دسته بیشتر برای مسائل پیشرفته پردازش رشته استفاده می‌شود.

## 35. Strings

**الگوریتم‌های پردازش رشته**

مسائلی که روی رشته‌ها (Sequences of Characters) انجام می‌شوند.

**مفاهیم مهم:**

- Prefix
- Suffix
- Substring
- Subsequence
- Palindrome
- Pattern Matching
- String Comparison
- String Hashing

**الگوریتم‌های معروف:**

- KMP
- Z-Function
- Rabin-Karp
- Manacher's Algorithm
- Prefix Function
- Trie

پیچیدگی KMP:

\[
O(n+m)
\]

که \(n\) طول متن و \(m\) طول الگو است.

**کاربردها:**

- جستجوی زیررشته
- تشخیص پالیندروم
- مقایسه رشته‌ها
- پیدا کردن الگوهای تکراری

## 36. Ternary Search

**جستجوی سه‌تایی**

الگوریتمی برای پیدا کردن نقطه کمینه یا بیشینه یک تابع تک‌قله‌ای (Unimodal Function) در یک بازه.

در هر مرحله بازه با دو نقطه میانی به سه بخش تقسیم می‌شود.

برای تابع تک‌قله‌ای، بخش نامناسب حذف شده و جستجو در بخش باقی‌مانده ادامه می‌یابد.

**پیچیدگی:**

\[
O(\log n)
\]

در حالت گسسته، و با تعداد تکرار مشخص در حالت پیوسته.

**کاربردها:**

- پیدا کردن کمینه تابع
- پیدا کردن بیشینه تابع
- مسائل بهینه‌سازی
- محاسبات هندسی

## 37. Trees

**درخت‌ها**

درخت نوعی گراف بدون جهت، متصل و بدون چرخه است.

اگر یک درخت \(n\) رأس داشته باشد، دقیقاً:

\[
E=n-1
\]

یال خواهد داشت.

**مفاهیم مهم:**

- Root
- Parent / Child
- Leaf
- Depth
- Height
- Subtree
- Ancestor / Descendant
- Binary Tree
- Binary Search Tree
- Lowest Common Ancestor (LCA)

**الگوریتم‌ها و تکنیک‌های مهم:**

- Tree Traversal
- Binary Lifting
- Euler Tour
- Tree DP
- Centroid Decomposition
- Heavy-Light Decomposition
- Tree Diameter

**کاربردها:**

- مدل‌سازی سلسله‌مراتب
- ساختار پوشه‌ها
- روابط والد و فرزند
- درخت‌های جستجو
- مسائل گرافی خاص

## 38. Two Pointers

**دو اشاره‌گر**

تکنیکی برای حل مسائل آرایه و رشته با استفاده از دو اندیس که معمولاً در یک یا دو موقعیت حرکت می‌کنند.

**دو الگوی رایج:**

1. دو اشاره‌گر از دو انتهای آرایه به سمت یکدیگر حرکت می‌کنند.
2. دو اشاره‌گر با فاصله متفاوت در یک جهت حرکت می‌کنند (Sliding Window).

مثال: پیدا کردن دو عدد در آرایه مرتب که مجموعشان برابر با `x` است.

```cpp
int l = 0;
int r = n - 1;

while (l < r) {
    int sum = a[l] + a[r];

    if (sum == x) {
        // Found
        break;
    }

    if (sum < x)
        l++;
    else
        r--;
}
```

پیچیدگی:

\[
O(n)
\]

**کاربردها:**

- Two Sum
- حذف عناصر تکراری
- بررسی پالیندروم
- Sliding Window
- پیدا کردن زیرآرایه‌های معتبر

---

# Similar Tags — تفاوت تگ‌های مشابه

برخی تگ‌ها مفاهیم نزدیک به یکدیگر دارند.

| Tag 1 | Tag 2 | Main Difference |
|---|---|---|
| DFS and Similar | Graphs | پیمایش گراف در مقابل مسائل عمومی گراف |
| Strings | String Suffix Structures | پردازش عمومی رشته در مقابل ساختارهای پسوندی |
| Math | Number Theory | ریاضیات عمومی در مقابل نظریه اعداد |
| Brute Force | Meet-in-the-Middle | بررسی حالت‌ها در مقابل تقسیم فضای جستجو |
| Binary Search | Ternary Search | جستجوی دودویی در مقابل جستجوی نقطه بهینه |
| DP | Greedy | استفاده از حالت‌های ذخیره‌شده در مقابل انتخاب حریصانه |
| Data Structures | DSU | ساختارهای داده عمومی در مقابل یک ساختار مشخص |
| Graphs | Trees | گراف عمومی در مقابل ساختار درختی |
| Interactive | Communication | تعامل با داور در مقابل انتقال اطلاعات بین اجراها |
| Sortings | Two Pointers | مرتب‌سازی در مقابل تکنیک دو اشاره‌گر |

---

# Recommended Learning Roadmap

ترتیب پیشنهادی برای یادگیری مباحث Competitive Programming:

## Phase 1 — Fundamentals

- [ ] Implementation
- [ ] Brute Force
- [ ] Math
- [ ] Sortings
- [ ] Binary Search
- [ ] Two Pointers
- [ ] Greedy
- [ ] Bitmasks

## Phase 2 — Core Algorithms and Data Structures

- [ ] Data Structures
- [ ] DFS and Similar
- [ ] Graphs
- [ ] Trees
- [ ] DSU
- [ ] Shortest Paths
- [ ] Dynamic Programming

## Phase 3 — Intermediate Topics

- [ ] Combinatorics
- [ ] Number Theory
- [ ] Strings
- [ ] Hashing
- [ ] Divide and Conquer
- [ ] Constructive Algorithms
- [ ] Meet-in-the-Middle
- [ ] Matrices

## Phase 4 — Advanced Topics

- [ ] 2-SAT
- [ ] Flows
- [ ] Graph Matchings
- [ ] FFT
- [ ] Geometry
- [ ] String Suffix Structures
- [ ] Games
- [ ] Probabilities
- [ ] Chinese Remainder Theorem
- [ ] Expression Parsing
- [ ] Ternary Search
- [ ] Schedules
- [ ] Interactive
- [ ] Communication

---

# Repository Organization

A suggested directory structure for maintaining a personal Competitive Programming reference:

```text
algorithms/
├── README.md
├── data-structures/
│   ├── README.md
│   ├── fenwick-tree/
│   ├── segment-tree/
│   ├── dsu/
│   └── trie/
│
├── graph/
│   ├── README.md
│   ├── dfs/
│   ├── bfs/
│   ├── shortest-paths/
│   ├── mst/
│   └── flows/
│
├── dynamic-programming/
│   ├── README.md
│   ├── knapsack/
│   ├── digit-dp/
│   └── tree-dp/
│
├── mathematics/
│   ├── README.md
│   ├── number-theory/
│   ├── combinatorics/
│   └── geometry/
│
├── strings/
│   ├── README.md
│   ├── kmp/
│   ├── z-function/
│   └── hashing/
│
└── problems/
    ├── README.md
    ├── codeforces/
    └── icpc/
```

## Notes

- The learning roadmap is a suggested progression, not an official Codeforces difficulty ranking.
- A single problem can belong to multiple algorithmic categories.
- Understanding an algorithm is not enough; implementation and problem-solving practice are essential.
- Some tags are broad categories, while others represent specific algorithms or techniques.

**Goal:** Build a structured personal reference for Competitive Programming, algorithm learning, and ICPC preparation.