# 📝 複習清單

## 📊 總覽

- **LeetCode 網站 AC 總數：** 1322 / 4151 題（最後更新：2026-12-22 14:17）
- **目前收錄總題目數：** 1320 題　🔴 生疏：732 題　🟠 再練習：100 題　🟣 易忘：37 題　🔵 鞏固中：67 題　🟤 準熟練：10 題　⚫ 背誦：25 題　🟢 熟練：349 題　⚪ 未標記：0 題

---

## 📝 複習清單（依分類）

目前共有 1046 個解法標記為生疏／再練習／易忘／鞏固中／準熟練／背誦，依分類整理如下。

📌 **快速跳轉：** [🎨 Design（23）](#review-design)　[🔢 Math（91）](#review-math)　[📊 Bit Manipulation（53）](#review-bit-manipulation)　[🔗 String（51）](#review-string)　[🍱 Array（91）](#review-array)　[🌳 Tree（109）](#review-tree)　[🔍 Binary Search（50）](#review-binary-search)　[⛓️ Linked List（28）](#review-linked-list)　[👥 Pointers（50）](#review-pointers)　[🔑 Hash Table（59）](#review-hash-table)　[📚 Stack（31）](#review-stack)　[📚 Priority Queue（9）](#review-priority-queue)　[📚 Queue（6）](#review-queue)　[📚 Quick Select（8）](#review-quick-select)　[🕸️ Graph（44）](#review-graph)　[📊 Sorting（41）](#review-sorting)　[🧩 Dynamic Programming（136）](#review-dynamic-programming)　[🧩 Greedy（86）](#review-greedy)　[🔢 Backtracking（48）](#review-backtracking)　[🔢 Sliding Window（31）](#review-sliding-window)　[🔢 SQL（1）](#review-sql)

<a id="review-design"></a>
#### 🎨 Design（23）

| 分類 | # | 題目 | 難度 | 標籤 | 解法檔案 | 時間 | 空間 | 官方解答 |
| --- | --- | --- | --- | --- | --- | --- | --- | --- |
| 🔴 生疏 | 146 | [LRU Cache](https://leetcode.com/problems/lru-cache/)<br>🏢G 5 | 🟡 M | Design, Hash Table, Doubly Linked List, Design | [C++](problems/0146.md) | O(1) | O(C) |  |
| 🔴 生疏 | 155 | [Min Stack](https://leetcode.com/problems/min-stack)<br>🏢G 2 | 🟡 M | Design, Design | [C++](problems/0155.md) | O(1) | O(N) |  |
| 🔴 生疏 | 173 | [Binary Search Tree Iterator](https://leetcode.com/problems/binary-search-tree-iterator/)<br>🏢G 10 | 🟡 M | Design, Stack | [C++](problems/0173.md) | O(1) | O(H) |  |
| 🔴 生疏 | 208 | [Implement Trie](https://leetcode.com/problems/implement-trie-prefix-tree/) | 🟡 M | Design | [C++](problems/0208.md) | O(L) | O(N \* L) |  |
| 🔴 生疏 | 225 | [Implement Stack using Queues](https://leetcode.com/problems/implement-stack-using-queues)<br>🏢G 2 | 🟢 E | Design, Queue | [C++](problems/0225.md) | O(N) | O(N) |  |
| 🔴 生疏 | 232 | [Implement Queue using Stacks](https://leetcode.com/problems/implement-queue-using-stacks)<br>🏢G 3 | 🟢 E | Design | [C++](problems/0232.md) | O(1) | O(N) |  |
| 🔴 生疏 | 251 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Flatten 2D Vector](https://leetcode.com/problems/flatten-2d-vector/) | 🟡 M | Design | [C++](problems/0251.md) | O(1) | O(1) | ⏳ 尚未同步 |
| 🔴 生疏 | 271 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Encode and Decode Strings](https://leetcode.com/problems/encode-and-decode-strings/)<br>🏢G 9 | 🟡 M | Design | [C++](problems/0271.md) | O(N) | O(1) | ⏳ 尚未同步 |
| 🔴 生疏 | 303 | [Range Sum Query - Immutable](https://leetcode.com/problems/range-sum-query-immutable)<br>🏢G 2 | 🟢 E | Design | [C++](problems/0303.md) | O(N) | O(N) |  |
| 🔴 生疏 | 308 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Range Sum Query 2D - Mutable](https://leetcode.com/problems/range-sum-query-2d-mutable/)<br>🏢G 3 | 🔴 H | Design | [C++](problems/0308.md) | O(log M × log N) | O(M × N) | ❌ 官方沒有解答 |
| 🔴 生疏 | 348 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Design Tic-Tac-Toe](https://leetcode.com/problems/design-tic-tac-toe/) | 🟡 M | Design | [C++](problems/0348.md) | O(1) | O(N) | ⏳ 尚未同步 |
| 🔴 生疏 | 353 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Design Snake Game](https://leetcode.com/problems/design-snake-game/) | 🟡 M | Design | [C++](problems/0353.md) | O(1) | O(N) | ⏳ 尚未同步 |
| 🔴 生疏 | 379 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Design Phone Directory](https://leetcode.com/problems/design-phone-directory/) | 🟡 M | Design | [C++](problems/0379.md) | O(1) | O(N) | ⏳ 尚未同步 |
| 🔴 生疏 | 631 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Design Excel Sum Formula](https://leetcode.com/problems/design-excel-sum-formula/)<br>🏢G 5 | 🔴 H | Design | [C++](problems/0631.md) | O(格子數 × 公式項數) | O(格子數 × 公式項數) | ⏳ 尚未同步 |
| 🔴 生疏 | 705 | [Design HashSet](https://leetcode.com/problems/design-hashset)<br>🏢G 7 | 🟢 E | Design, Hash Table | [C++](problems/0705.md) | O(1) | O(N) |  |
| 🔴 生疏 | 706 | [Design HashMap](https://leetcode.com/problems/design-hashmap/)<br>🏢G 3 | 🟢 E | Design, Hash Table | [C++](problems/0706.md) | O(N/K) | O(M+K) |  |
| 🔴 生疏 | 716 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Max Stack](https://leetcode.com/problems/max-stack/)<br>🏢G 3 | 🔴 H | Design | [C++](problems/0716.md) | O(1) | O(N) | ⏳ 尚未同步 |
| 🔴 生疏 | 1188 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Design Bounded Blocking Queue](https://leetcode.com/problems/design-bounded-blocking-queue/) | 🟡 M | Design | [C++](problems/1188.md) | O(1) | O(capacity) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1279 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Traffic Light Controlled Intersection](https://leetcode.com/problems/traffic-light-controlled-intersection/) | 🟢 E | Design | [C++](problems/1279.md) | O(1) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1500 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Design a File Sharing System](https://leetcode.com/problems/design-a-file-sharing-system/) | 🟡 M | Design | [C++](problems/1500.md) | O(C log N) | O(N × C) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1756 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Design Most Recently Used Queue](https://leetcode.com/problems/design-most-recently-used-queue/) | 🟡 M | Design | [C++](problems/1756.md) | O(N) | O(N) | ⏳ 尚未同步 |
| 🔴 生疏 | 2254 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Design Video Sharing Platform](https://leetcode.com/problems/design-video-sharing-platform/) | 🔴 H | Design | [C++](problems/2254.md) | O(L + log N) | O(總影片長度) | ❌ 官方沒有解答 |
| 🔴 生疏 | 2667 | [Create Hello World Function](https://leetcode.com/problems/create-hello-world-function/)<br>🏢G 4 | 🟢 E | Greedy, Closure, Function Design | [C++](problems/2667.md) | O(1) | O(1) |  |

<a id="review-math"></a>
#### 🔢 Math（91）

| 分類 | # | 題目 | 難度 | 標籤 | 解法檔案 | 時間 | 空間 | 官方解答 |
| --- | --- | --- | --- | --- | --- | --- | --- | --- |
| 🟠 再練習 | 66 | [Plus One](https://leetcode.com/problems/plus-one/)<br>🏢G 3 | 🟢 E | Math | [C++](problems/0066.md) | O(N) | O(1) |  |
| 🟠 再練習 | 66 | [Plus One](https://leetcode.com/problems/plus-one/)<br>🏢G 3 | 🟢 E | Math | [C++](problems/0066.md) | O(n) | O(1) | ✅ 已同步官方解答 |
| 🟠 再練習 | 625 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Minimum Factorization](https://leetcode.com/problems/minimum-factorization/) | 🟡 M | Math Digit Decomposition | [C++](problems/0625.md) | O(log num) | O(1) | ✅ 已同步官方解答 |
| 🟠 再練習 | 800 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Similar RGB Color](https://leetcode.com/problems/similar-rgb-color/) | 🟢 E | Math Formula | [C++](problems/0800.md) | O(1) | O(1) | ✅ 已同步官方解答 |
| 🟠 再練習 | 2001 | [Number of Pairs of Interchangeable Rectangles](https://leetcode.com/problems/number-of-pairs-of-interchangeable-rectangles)<br>🏢G 2 | 🟡 M | Math | [C++](problems/2001.md) | O(N) | O(N) | ❌ 官方沒有解答 |
| 🟠 再練習 | 2521 | [Distinct Prime Factors of Product of Array](https://leetcode.com/problems/distinct-prime-factors-of-product-of-array/) | 🟡 M | Math Factor Enumeration | [C++](problems/2521.md) | O(N\*sqrt(M)) | O(K) | ❌ 官方沒有解答 |
| 🟠 再練習 | 3765 | [Complete Prime Number](https://leetcode.com/problems/complete-prime-number/) | 🟢 E | Math Prime | [C++](problems/3765.md) | O(D\*sqrt(N)) | O(D) | ❌ 官方沒有解答 |
| 🔴 生疏 | 7 | [Reverse Integer](https://leetcode.com/problems/reverse-integer/)<br>🏢G 10 | 🟡 M | Math Digit Decomposition | [C++](problems/0007.md) | O(logN) | O(1) |  |
| 🔴 生疏 | 8 | [String to Integer (atoi)](https://leetcode.com/problems/string-to-integer-atoi)<br>🏢G 3 | 🟡 M | Math Digit Decomposition, Math | [C++](problems/0008.md) | O(N) | O(1) |  |
| 🔴 生疏 | 9 | [Palindrome Number](https://leetcode.com/problems/palindrome-number/)<br>🏢G 24 | 🟢 E | Math Palindrome | [C++](problems/0009.md) | O(logN) | O(1) |  |
| 🔴 生疏 | 60 | [Permutation Sequence](https://leetcode.com/problems/permutation-sequence/)<br>🏢G 4 | 🟡 M | Math Permutation, Factorial | [C++](problems/0060.md) | O(N²) | O(N) |  |
| 🔴 生疏 | 60 | [Permutation Sequence](https://leetcode.com/problems/permutation-sequence/)<br>🏢G 4 | 🟡 M | Math Permutation | [C++](problems/0060.md) | O(N × N!) | O(N) |  |
| 🔴 生疏 | 119 | [Pascal's Triangle II](https://leetcode.com/problems/pascals-triangle-ii/) | 🟢 E | Math Combination | [C++](problems/0119.md) | O(N) | O(1) |  |
| 🔴 生疏 | 202 | [Happy Number](https://leetcode.com/problems/happy-number)<br>🏢G 3 | 🟢 E | Math | [C++](problems/0202.md) | O(logN) | O(1) | ✅ 已同步官方解答 |
| 🔴 生疏 | 296 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Best Meeting Point](https://leetcode.com/problems/best-meeting-point/)<br>🏢G 2 | 🔴 H | Math | [C++](problems/0296.md) | O(M × N) | O(M × N) | ⏳ 尚未同步 |
| 🔴 生疏 | 396 | [Rotate Function](https://leetcode.com/problems/rotate-function/)<br>🏢G 6 | 🟡 M | Math, Array | [C++](problems/0396.md) | O(N) | O(1) |  |
| 🔴 生疏 | 441 | [Arranging Coins](https://leetcode.com/problems/arranging-coins/)<br>🏢G 2 | 🟢 E | Math Formula | [C++](problems/0441.md) | O(logN) | O(1) | ⏳ 尚未同步 |
| 🔴 生疏 | 469 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Convex Polygon](https://leetcode.com/problems/convex-polygon/) | 🟡 M | Math Geometry | [C++](problems/0469.md) | O(N) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 573 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Squirrel Simulation](https://leetcode.com/problems/squirrel-simulation/) | 🟡 M | Math | [C++](problems/0573.md) | O(N) | O(1) | ⏳ 尚未同步 |
| 🔴 生疏 | 660 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Remove 9](https://leetcode.com/problems/remove-9/) | 🔴 H | Math | [C++](problems/0660.md) | O(log N) | O(1) | ⏳ 尚未同步 |
| 🔴 生疏 | 810 | [Chalkboard XOR Game](https://leetcode.com/problems/chalkboard-xor-game/) | 🔴 H | Math Game Theory | [C++](problems/0810.md) | O(N) | O(1) |  |
| 🔴 生疏 | 866 | [Prime Palindrome](https://leetcode.com/problems/prime-palindrome/)<br>🏢G 4 | 🟡 M | Math Prime | [C++](problems/0866.md) | O(sqrt(10^9)) | O(1) | 🌟 優於官方解答 |
| 🔴 生疏 | 914 | [X of a Kind in a Deck of Cards](https://leetcode.com/problems/x-of-a-kind-in-a-deck-of-cards/)<br>🏢G 6 | 🟢 E | Math Gcd | [C++](problems/0914.md) | O(N) | O(N) |  |
| 🔴 生疏 | 949 | [Largest Time for Given Digits](https://leetcode.com/problems/largest-time-for-given-digits/) | 🟡 M | Math Permutation | [C++](problems/0949.md) | O(1) | O(1) |  |
| 🔴 生疏 | 970 | [Powerful Integers](https://leetcode.com/problems/powerful-integers/) | 🟡 M | Math, Hash Table | [C++](problems/0970.md) | O(MN) | O(S) |  |
| 🔴 生疏 | 1056 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Confusing Number](https://leetcode.com/problems/confusing-number/) | 🟢 E | Math Digit Decomposition | [C++](problems/1056.md) | O(log N) | O(1) | ✅ 已同步官方解答 |
| 🔴 生疏 | 1067 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Digit Count in Range](https://leetcode.com/problems/digit-count-in-range/) | 🔴 H | Math Digit Decomposition | [C++](problems/1067.md) | O(log N) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1271 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Hexspeak](https://leetcode.com/problems/hexspeak/) | 🟢 E | Math Digit Decomposition | [C++](problems/1271.md) | O(log num) | O(log num) | ✅ 已同步官方解答 |
| 🔴 生疏 | 1375 | [Number of Times Binary String Is Prefix-Aligned](https://leetcode.com/problems/number-of-times-binary-string-is-prefix-aligned/) | 🟡 M | Math, Simulation, Greedy | [C++](problems/1375.md) | O(N) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1399 | [Count Largest Group](https://leetcode.com/problems/count-largest-group/)<br>🏢G 5 | 🟢 E | Math Digit Decomposition, Digit Manipulation, Counting | [C++](problems/1399.md) | O(N \* D) | O(1) |  |
| 🔴 生疏 | 1538 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Guess the Majority in a Hidden Array](https://leetcode.com/problems/guess-the-majority-in-a-hidden-array/) | 🟡 M | Math | [C++](problems/1538.md) | O(N) | O(1) | ⏳ 尚未同步 |
| 🔴 生疏 | 1842 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Next Palindrome Using Same Digits](https://leetcode.com/problems/next-palindrome-using-same-digits/) | 🔴 H | Math Palindrome | [C++](problems/1842.md) | O(N) | O(N) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1924 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Erect the Fence II](https://leetcode.com/problems/erect-the-fence-ii/) | 🔴 H | Math Geometry | [C++](problems/1924.md) | O(N) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1927 | [Sum Game](https://leetcode.com/problems/sum-game/) | 🟡 M | Math Game Theory, Game Theory | [C++](problems/1927.md) | O(N) | O(1) |  |
| 🔴 生疏 | 1956 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Minimum Time For K Virus Variants to Spread](https://leetcode.com/problems/minimum-time-for-k-virus-variants-to-spread/) | 🔴 H | Math Geometry | [C++](problems/1956.md) | O(100 × 100 × N) | O(N) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1999 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Smallest Greater Multiple Made of Two Digits](https://leetcode.com/problems/smallest-greater-multiple-made-of-two-digits/) | 🟡 M | Math | [C++](problems/1999.md) | O(2^10) | O(2^10) | ❌ 官方沒有解答 |
| 🔴 生疏 | 2005 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Subtree Removal Game with Fibonacci Tree](https://leetcode.com/problems/subtree-removal-game-with-fibonacci-tree/) | 🔴 H | Math Game Theory | [C++](problems/2005.md) | O(N) | O(N) | ❌ 官方沒有解答 |
| 🔴 生疏 | 2198 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Number of Single Divisor Triplets](https://leetcode.com/problems/number-of-single-divisor-triplets/) | 🟡 M | Math | [C++](problems/2198.md) | O(V^3) | O(V) | ❌ 官方沒有解答 |
| 🔴 生疏 | 2293 | [Min Max Game](https://leetcode.com/problems/min-max-game/) | 🟢 E | Math Simulation | [C++](problems/2293.md) | O(N) | O(N) | ❌ 官方沒有解答 |
| 🔴 生疏 | 2310 | [Sum of Numbers With Units Digit K](https://leetcode.com/problems/sum-of-numbers-with-units-digit-k/) | 🟡 M | Math, Enumeration | [C++](problems/2310.md) | O(10) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 2396 | [Strictly Palindromic Number](https://leetcode.com/problems/strictly-palindromic-number/)<br>🏢G 7 | 🟡 M | Math Palindrome | [C++](problems/2396.md) | O(1) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 2507 | [Smallest Value After Replacing With Sum of Prime Factors](https://leetcode.com/problems/smallest-value-after-replacing-with-sum-of-prime-factors/) | 🟡 M | Math Factor Enumeration, Prime Factorization | [C++](problems/2507.md) | O(logN\*sqrt(N)) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 2745 | [Construct the Longest New String](https://leetcode.com/problems/construct-the-longest-new-string/) | 🟡 M | Math | [C++](problems/2745.md) | O(1) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 2843 | [Count Symmetric Integers](https://leetcode.com/problems/count-symmetric-integers/)<br>🏢G 5 | 🟢 E | Math Digit Decomposition, Simulation | [C++](problems/2843.md) | O(N\*D) | O(1) |  |
| 🔴 生疏 | 3084 | [Count Substrings...](https://leetcode.com/problems/count-substrings-starting-and-ending-with-given-character/) | 🟢 E | Math | [C++](problems/3084.md) | O(N) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 3232 | [Find if Digit Game Can Be Won](https://leetcode.com/problems/find-if-digit-game-can-be-won/) | 🟢 E | Math Game Theory | [C++](problems/3232.md) | O(N) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 3982 | [Sum of Integers with Maximum Digit Range](https://leetcode.com/problems/sum-of-integers-with-maximum-digit-range/) | 🟢 E | Math Digit Decomposition, Array | [C++](problems/3982.md) | O(N\*D) | O(N) | ❌ 官方沒有解答 |
| 🟣 易忘 | 343 | [Integer Break](https://leetcode.com/problems/integer-break/)<br>🏢G 9 | 🟡 M | Math | [C++](problems/0343.md) | O(1) | O(1) | 🌟 優於官方解答 |
| 🟣 易忘 | 343 | [Integer Break](https://leetcode.com/problems/integer-break/)<br>🏢G 9 | 🟡 M | Math | [C++](problems/0343.md) | O(logn) | O(1) | ✅ 已同步官方解答 |
| 🟣 易忘 | 357 | [Count Numbers with Unique Digits](https://leetcode.com/problems/count-numbers-with-unique-digits/)<br>🏢G 7 | 🟡 M | Math Combination | [C++](problems/0357.md) | O(N) | O(1) | ❌ 官方沒有解答 |
| 🟣 易忘 | 365 | [Water and Jug Problem](https://leetcode.com/problems/water-and-jug-problem/)<br>🏢G 8 | 🟡 M | Math Gcd | [C++](problems/0365.md) | O(log(min(x,y))) | O(1) | ❌ 官方沒有解答 |
| 🟣 易忘 | 367 | [Valid Perfect Square](https://leetcode.com/problems/valid-perfect-square/)<br>🏢G 2 | 🟢 E | Math Formula | [C++](problems/0367.md) | O(logN) | O(1) | ✅ 已同步官方解答 |
| 🟣 易忘 | 1015 | [Smallest Integer Divisible by K](https://leetcode.com/problems/smallest-integer-divisible-by-k/)<br>🏢G 9 | 🟡 M | Math | [C++](problems/1015.md) | O(K) | O(1) | ✅ 已同步官方解答 |
| 🟣 易忘 | 1185 | [Day of the Week](https://leetcode.com/problems/day-of-the-week/)<br>🏢G 2 | 🟢 E | Math | [C++](problems/1185.md) | O(1) | O(1) | ❌ 官方沒有解答 |
| 🟣 易忘 | 1404 | [Number of Steps to Reduce a Number in Binary Representation to One](https://leetcode.com/problems/number-of-steps-to-reduce-a-number-in-binary-representation-to-one/)<br>🏢G 5 | 🟡 M | Bit Manipulation | [C++](problems/1404.md) | O(N) | O(1) | ✅ 已同步官方解答 |
| 🟣 易忘 | 1492 | [The kth Factor of n](https://leetcode.com/problems/the-kth-factor-of-n/)<br>🏢G 6 | 🟡 M | Math Factor Enumeration | [C++](problems/1492.md) | O(√N) | O(1) | ❌ 官方沒有解答 |
| 🟣 易忘 | 1551 | [Minimum Operations to Make Array Equal](https://leetcode.com/problems/minimum-operations-to-make-array-equal/) | 🟡 M | Math Formula | [C++](problems/1551.md) | O(1) | O(1) | ✅ 已同步官方解答 |
| 🟣 易忘 | 1588 | [Sum of All Odd Length Subarrays](https://leetcode.com/problems/sum-of-all-odd-length-subarrays/)<br>🏢G 3 | 🟢 E | Math Combination | [C++](problems/1588.md) | O(N) | O(1) | ✅ 已同步官方解答 |
| 🟣 易忘 | 1753 | [Maximum Score From Removing Stones](https://leetcode.com/problems/maximum-score-from-removing-stones/) | 🟡 M | Math | [C++](problems/1753.md) | O(1) | O(1) | ❌ 官方沒有解答 |
| 🟣 易忘 | 2063 | [Vowels of All Substrings](https://leetcode.com/problems/vowels-of-all-substrings/) | 🟡 M | Math Combination | [C++](problems/2063.md) | O(N) | O(1) | ❌ 官方沒有解答 |
| 🟣 易忘 | 2169 | [Count Operations to Obtain Zero](https://leetcode.com/problems/count-operations-to-obtain-zero/)<br>🏢G 6 | 🟢 E | Math Factor Enumeration | [C++](problems/2169.md) | O(log(min(NUM1,NUM2))) | O(1) | ✅ 已同步官方解答 |
| 🟣 易忘 | 2180 | [Count Integers With Even Digit Sum](https://leetcode.com/problems/count-integers-with-even-digit-sum/) | 🟢 E | Math Digit Decomposition | [C++](problems/2180.md) | O(D) | O(1) | ❌ 官方沒有解答 |
| 🟣 易忘 | 2645 | [Minimum Additions to Make Valid String](https://leetcode.com/problems/minimum-additions-to-make-valid-string/) | 🟡 M | Math Formula | [C++](problems/2645.md) | O(N) | O(1) | ❌ 官方沒有解答 |
| 🟣 易忘 | 3770 | [Largest Prime from Consecutive Prime Sum](https://leetcode.com/problems/largest-prime-from-consecutive-prime-sum/) | 🟡 M | Math Prime | [C++](problems/3770.md) | O(RloglogR) | O(R) | ❌ 官方沒有解答 |
| 🔵 鞏固中 | 50 | [Pow(x, n)](https://leetcode.com/problems/powx-n)<br>🏢G 6 | 🟡 M | Math | [C++](problems/0050.md) | O(logN) | O(1) | ✅ 已同步官方解答 |
| 🔵 鞏固中 | 89 | [Gray Code](https://leetcode.com/problems/gray-code/)<br>🏢G 7 | 🟡 M | Math Formula | [C++](problems/0089.md) | O(2ᴺ) | O(1) | ✅ 已同步官方解答 |
| 🔵 鞏固中 | 168 | [Excel Sheet Column Title](https://leetcode.com/problems/excel-sheet-column-title/)<br>🏢G 17 | 🟢 E | Math Digit Decomposition | [C++](problems/0168.md) | O(log26N) | O(1) | ✅ 已同步官方解答 |
| 🔵 鞏固中 | 268 | [Missing Number](https://leetcode.com/problems/missing-number)<br>🏢G 4 | 🟢 E | Math | [C++](problems/0268.md) | O(N) | O(1) | ✅ 已同步官方解答 |
| 🔵 鞏固中 | 342 | [Power of Four](https://leetcode.com/problems/power-of-four/)<br>🏢G 14 | 🟢 E | Math | [C++](problems/0342.md) | O(1) | O(1) | ✅ 已同步官方解答 |
| 🔵 鞏固中 | 342 | [Power of Four](https://leetcode.com/problems/power-of-four/)<br>🏢G 14 | 🟢 E | Math | [C++](problems/0342.md) | O(1) | O(1) | ✅ 已同步官方解答 |
| 🔵 鞏固中 | 507 | [Perfect Number](https://leetcode.com/problems/perfect-number/)<br>🏢G 12 | 🟢 E | Math | [C++](problems/0507.md) | O(√N) | O(1) | ✅ 已同步官方解答 |
| 🔵 鞏固中 | 507 | [Perfect Number](https://leetcode.com/problems/perfect-number/)<br>🏢G 12 | 🟢 E | Math | [C++](problems/0507.md) | O(1) | O(1) | ✅ 已同步官方解答 |
| 🔵 鞏固中 | 1118 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Number of Days in a Month](https://leetcode.com/problems/number-of-days-in-a-month/) | 🟢 E | Math Formula | [C++](problems/1118.md) | O(1) | O(1) | ✅ 已同步官方解答 |
| 🔵 鞏固中 | 1780 | [Check if Number is a Sum of Powers of Three](https://leetcode.com/problems/check-if-number-is-a-sum-of-powers-of-three/)<br>🏢G 9 | 🟡 M | Math | [C++](problems/1780.md) | O(log₃N) | O(1) |  |
| 🔵 鞏固中 | 2427 | [Number of Common Factors](https://leetcode.com/problems/number-of-common-factors/)<br>🏢G 8 | 🟢 E | Math Gcd | [C++](problems/2427.md) | O(min(A,B)) | O(1) | ❌ 官方沒有解答 |
| 🔵 鞏固中 | 2894 | [Divisible and Non-divisible Sums Difference](https://leetcode.com/problems/divisible-and-non-divisible-sums-difference/)<br>🏢G 8 | 🟢 E | Math | [C++](problems/2894.md) | O(1) | O(1) | ✅ 已同步官方解答 |
| 🟤 準熟練 | 1017 | [Convert to Base -2](https://leetcode.com/problems/convert-to-base-2) | 🟡 M | Math Digit Decomposition | [C++](problems/1017.md) | O(logN) | O(1) | ❌ 官方沒有解答 |
| ⚫ 背誦 | 50 | [Pow(x, n)](https://leetcode.com/problems/powx-n)<br>🏢G 6 | 🟡 M | Math | [C++](problems/0050.md) | O(log n) | O(1) | ⏳ 尚未同步 |
| ⚫ 背誦 | 62 | [Unique Paths](https://leetcode.com/problems/unique-paths/)<br>🏢G 2 | 🟡 M | Math Combination | [C++](problems/0062.md) | O(min(M,N)) | O(1) |  |
| ⚫ 背誦 | 137 | [Single Number II](https://leetcode.com/problems/single-number-ii)<br>🏢G 7 | 🟡 M | Math | [C++](problems/0137.md) | O(N) | O(N) |  |
| ⚫ 背誦 | 172 | [Factorial Trailing Zeroes](https://leetcode.com/problems/factorial-trailing-zeroes)<br>🏢G 2 | 🟡 M | Math Formula | [C++](problems/0172.md) | O(log₅N) | O(1) |  |
| ⚫ 背誦 | 258 | [Add Digits](https://leetcode.com/problems/add-digits)<br>🏢G 4 | 🟢 E | Math Formula | [C++](problems/0258.md) | O(1) | O(1) | ✅ 已同步官方解答 |
| ⚫ 背誦 | 258 | [Add Digits](https://leetcode.com/problems/add-digits)<br>🏢G 4 | 🟢 E | Math | [C++](problems/0258.md) | O(logn) | O(1) | ✅ 已同步官方解答 |
| ⚫ 背誦 | 812 | [Largest Triangle Area](https://leetcode.com/problems/largest-triangle-area/)<br>🏢G 10 | 🟢 E | Math Formula | [C++](problems/0812.md) | O(N³) | O(1) | ❌ 官方沒有解答 |
| ⚫ 背誦 | 812 | [Largest Triangle Area](https://leetcode.com/problems/largest-triangle-area/)<br>🏢G 10 | 🟢 E | Math Geometry | [C++](problems/0812.md) | O(N log N + H^3) | O(N) | ⏳ 尚未同步 |
| ⚫ 背誦 | 989 | [Add to Array-Form of Integer](https://leetcode.com/problems/add-to-array-form-of-integer/)<br>🏢G 5 | 🟢 E | Math Digit Decomposition | [C++](problems/0989.md) | O(max(n, d)) | O(1) | ✅ 已同步官方解答 |
| ⚫ 背誦 | 1025 | [Divisor Game](https://leetcode.com/problems/divisor-game/)<br>🏢G 10 | 🟢 E | Math Game Theory | [C++](problems/1025.md) | O(1) | O(1) | ❌ 官方沒有解答 |
| ⚫ 背誦 | 1071 | [Greatest Common Divisor of Strings](https://leetcode.com/problems/greatest-common-divisor-of-strings/)<br>🏢G 4 | 🟢 E | Math Gcd | [C++](problems/1071.md) | O(N+M) | O(N+M) | ✅ 已同步官方解答 |
| ⚫ 背誦 | 1250 | [Check If It Is a Good Array](https://leetcode.com/problems/check-if-it-is-a-good-array/)<br>🏢G 3 | 🔴 H | Math Gcd | [C++](problems/1250.md) | O(N log M) | O(1) | ❌ 官方沒有解答 |
| ⚫ 背誦 | 1925 | [Count Square Sum Triples](https://leetcode.com/problems/count-square-sum-triples/)<br>🏢G 8 | 🟢 E | Math | [C++](problems/1925.md) | O(N²) | O(1) |  |
| ⚫ 背誦 | 3827 | [Count Monobit Integers](https://leetcode.com/problems/count-monobit-integers/) | 🟢 E | Math | [C++](problems/3827.md) | O(1) | O(1) | ❌ 官方沒有解答 |

<a id="review-bit-manipulation"></a>
#### 📊 Bit Manipulation（53）

| 分類 | # | 題目 | 難度 | 標籤 | 解法檔案 | 時間 | 空間 | 官方解答 |
| --- | --- | --- | --- | --- | --- | --- | --- | --- |
| 🟠 再練習 | 1342 | [Number of Steps to Reduce a Number to Zero](https://leetcode.com/problems/number-of-steps-to-reduce-a-number-to-zero/)<br>🏢G 2 | 🟢 E | Bit Manipulation | [C++](problems/1342.md) | O(1) | O(1) | 🌟 優於官方解答 |
| 🟠 再練習 | 1342 | [Number of Steps to Reduce a Number to Zero](https://leetcode.com/problems/number-of-steps-to-reduce-a-number-to-zero/)<br>🏢G 2 | 🟢 E | Bit Manipulation | [C++](problems/1342.md) | O(lognum) | O(1) | ✅ 已同步官方解答 |
| 🟠 再練習 | 2309 | [Greatest English Letter in Upper and Lower Case](https://leetcode.com/problems/greatest-english-letter-in-upper-and-lower-case/) | 🟢 E | Bit Manipulation | [C++](problems/2309.md) |  |  | ⏳ 尚未同步 |
| 🟠 再練習 | 2956 | [Find Common Elements Between Two Arrays](https://leetcode.com/problems/find-common-elements-between-two-arrays/)<br>🏢G 2 | 🟢 E | Bit Manipulation | [C++](problems/2956.md) | O(N+M) | O(1) | ❌ 官方沒有解答 |
| 🟠 再練習 | 3083 | [Existence of a Substring in a String and Its Reverse](https://leetcode.com/problems/existence-of-a-substring-in-a-string-and-its-reverse/) | 🟢 E | Bit Manipulation | [C++](problems/3083.md) | O(N) | O(1) | ❌ 官方沒有解答 |
| 🟠 再練習 | 3120 | [Count the Number of Special Characters I](https://leetcode.com/problems/count-the-number-of-special-characters-i/)<br>🏢G 2 | 🟢 E | Bit Manipulation And | [C++](problems/3120.md) | O(N) | O(1) | 🌟 優於官方解答 |
| 🔴 生疏 | 29 | [Divide Two Integers](https://leetcode.com/problems/divide-two-integers/)<br>🏢G 7 | 🟡 M | Bit Manipulation, Math | [C++](problems/0029.md) | O(log²N) | O(1) |  |
| 🔴 生疏 | 29 | [Divide Two Integers](https://leetcode.com/problems/divide-two-integers/)<br>🏢G 7 | 🟡 M | Bit Manipulation | [C++](problems/0029.md) | O(log²N) | O(1) |  |
| 🔴 生疏 | 78 | [Subsets](https://leetcode.com/problems/subsets)<br>🏢G 4 | 🟡 M | Bit Bitmask Subset Enumeration | [C++](problems/0078.md) | O(n2ᴺ) | O(n) | ✅ 已同步官方解答 |
| 🔴 生疏 | 416 | [Partition Equal Subset Sum](https://leetcode.com/problems/partition-equal-subset-sum/)<br>🏢G 4 | 🟡 M | Bit Manipulation | [C++](problems/0416.md) | O(N\*S/W) | O(S/W) | 🌟 優於官方解答 |
| 🔴 生疏 | 421 | [Maximum XOR of Two Numbers in an Array](https://leetcode.com/problems/maximum-xor-of-two-numbers-in-an-array/)<br>🏢G 11 | 🟡 M | Bit Manipulation Xor | [C++](problems/0421.md) | O(N\*L) | O(N) |  |
| 🔴 生疏 | 751 [🔒](https://smartcsie.github.io/leetcode/premium/) | [IP to CIDR](https://leetcode.com/problems/ip-to-cidr/)<br>🏢G 2 | 🟡 M | Bit Manipulation | [C++](problems/0751.md) | O(log N × 32) | O(log N) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1442 | [Count Triplets That Can Form Two Arrays of Equal XOR](https://leetcode.com/problems/count-triplets-that-can-form-two-arrays-of-equal-xor/)<br>🏢G 2 | 🟡 M | Bit Manipulation Xor, Prefix XOR | [C++](problems/1442.md) | O(N²) | O(1) |  |
| 🔴 生疏 | 1680 | [Concatenation of Consecutive Binary Numbers](https://leetcode.com/problems/concatenation-of-consecutive-binary-numbers/)<br>🏢G 4 | 🟡 M | Bit Manipulation, Bit Manipulation | [C++](problems/1680.md) | O(N) | O(1) |  |
| 🔴 生疏 | 2044 | [Count Number of Maximum Bitwise-OR Subsets](https://leetcode.com/problems/count-number-of-maximum-bitwise-or-subsets/)<br>🏢G 4 | 🟡 M | Bit Manipulation Or | [C++](problems/2044.md) | O(n\*M) | O(M) | ✅ 已同步官方解答 |
| 🔴 生疏 | 2128 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Remove All Ones With Row and Column Flips](https://leetcode.com/problems/remove-all-ones-with-row-and-column-flips/) | 🟡 M | Bit Manipulation Xor | [C++](problems/2128.md) | O(M × N) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 2206 | [Divide Array Into Equal Pairs](https://leetcode.com/problems/divide-array-into-equal-pairs)<br>🏢G 3 | 🟢 E | Bit Manipulation, Hash Table, Counting | [C++](problems/2206.md) | O(N) | O(1) |  |
| 🔴 生疏 | 2397 | [Maximum Rows Covered by Columns](https://leetcode.com/problems/maximum-rows-covered-by-columns/) | 🟡 M | Bit Bitmask Subset Enumeration | [C++](problems/2397.md) | O(2ᴺ\*M+M\*N) | O(M) | ❌ 官方沒有解答 |
| 🔴 生疏 | 2411 | [Smallest Subarrays With Maximum Bitwise OR](https://leetcode.com/problems/smallest-subarrays-with-maximum-bitwise-or/)<br>🏢G 8 | 🟡 M | Bit Manipulation Or | [C++](problems/2411.md) | O(N×30) | O(30) |  |
| 🔴 生疏 | 2419 | [Longest Subarray With Maximum Bitwise AND](https://leetcode.com/problems/longest-subarray-with-maximum-bitwise-and/)<br>🏢G 2 | 🟡 M | Bit Manipulation And, Greedy, Array | [C++](problems/2419.md) | O(N) | O(1) |  |
| 🔴 生疏 | 2429 | [Minimize XOR](https://leetcode.com/problems/minimize-xor/)<br>🏢G 4 | 🟡 M | Bit Manipulation, Greedy | [C++](problems/2429.md) | O(1) | O(1) |  |
| 🔴 生疏 | 3133 | [Minimum Array End](https://leetcode.com/problems/minimum-array-end/)<br>🏢G 3 | 🟡 M | Bit Manipulation And | [C++](problems/3133.md) | O(1) | O(1) |  |
| 🔴 生疏 | 3314 | [Construct the Minimum Bitwise Array I](https://leetcode.com/problems/construct-the-minimum-bitwise-array-i/)<br>🏢G 3 | 🟢 E | Bit Manipulation, Math | [C++](problems/3314.md) | O(N) | O(N) |  |
| 🔴 生疏 | 3513 | [Number of Unique XOR Triplets I](https://leetcode.com/problems/number-of-unique-xor-triplets-i/)<br>🏢G 2 | 🟡 M | Bit Manipulation | [C++](problems/3513.md) | O(logN) | O(1) |  |
| 🔴 生疏 | 3514 | [Number of Unique XOR Triplets II](https://leetcode.com/problems/number-of-unique-xor-triplets-ii/) | 🔴 H | Bit Manipulation Xor | [C++](problems/3514.md) | O(MlogM) | O(M) |  |
| 🟣 易忘 | 260 | [Single Number III](https://leetcode.com/problems/single-number-iii)<br>🏢G 6 | 🟡 M | Bit Manipulation | [C++](problems/0260.md) | O(N) | O(1) | ✅ 已同步官方解答 |
| 🟣 易忘 | 371 | [Sum of Two Integers](https://leetcode.com/problems/sum-of-two-integers)<br>🏢G 2 | 🟡 M | Bit Manipulation | [C++](problems/0371.md) | O(1) | O(1) |  |
| 🟣 易忘 | 401 | [Binary Watch](https://leetcode.com/problems/binary-watch/)<br>🏢G 4 | 🟢 E | Bit Manipulation | [C++](problems/0401.md) | O(1) | O(1) | ✅ 已同步官方解答 |
| 🟣 易忘 | 1256 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Encode Number](https://leetcode.com/problems/encode-number/) | 🟡 M | Bit Manipulation | [C++](problems/1256.md) | O(log N) | O(log N) | ❌ 官方沒有解答 |
| 🟣 易忘 | 1545 | [Find Kth Bit in Nth Binary String](https://leetcode.com/problems/find-kth-bit-in-nth-binary-string/)<br>🏢G 7 | 🟡 M | Backtracking Permutation | [C++](problems/1545.md) | O(1) | O(1) | ✅ 已同步官方解答 |
| 🟣 易忘 | 1545 | [Find Kth Bit in Nth Binary String](https://leetcode.com/problems/find-kth-bit-in-nth-binary-string/)<br>🏢G 7 | 🟡 M | Bit Manipulation | [C++](problems/1545.md) | O(n) | O(n) | ⏳ 尚未同步 |
| 🟣 易忘 | 1863 | [Sum of All Subset XOR Totals](https://leetcode.com/problems/sum-of-all-subset-xor-totals/)<br>🏢G 5 | 🟢 E | Bit Manipulation Or | [C++](problems/1863.md) | O(N) | O(1) | ✅ 已同步官方解答 |
| 🔵 鞏固中 | 190 | [Reverse Bits](https://leetcode.com/problems/reverse-bits)<br>🏢G 16 | 🟢 E | Bit Manipulation | [C++](problems/0190.md) | O(1) | O(1) | ✅ 已同步官方解答 |
| 🔵 鞏固中 | 268 | [Missing Number](https://leetcode.com/problems/missing-number)<br>🏢G 4 | 🟢 E | Bit Manipulation Xor | [C++](problems/0268.md) | O(N) | O(1) | ✅ 已同步官方解答 |
| 🔵 鞏固中 | 476 | [Number Complement](https://leetcode.com/problems/number-complement)<br>🏢G 3 | 🟢 E | Bit Manipulation | [C++](problems/0476.md) | O(1) | O(1) | ✅ 已同步官方解答 |
| 🔵 鞏固中 | 476 | [Number Complement](https://leetcode.com/problems/number-complement)<br>🏢G 3 | 🟢 E | Bit Manipulation | [C++](problems/0476.md) | O(1) | O(1) | ⏳ 尚未同步 |
| 🔵 鞏固中 | 476 | [Number Complement](https://leetcode.com/problems/number-complement)<br>🏢G 3 | 🟢 E | Bit Manipulation | [C++](problems/0476.md) | O(1) | O(1) | ⏳ 尚未同步 |
| 🔵 鞏固中 | 477 | [Total Hamming Distance](https://leetcode.com/problems/total-hamming-distance/) | 🟡 M | Bit Manipulation | [C++](problems/0477.md) | O(31\*N) | O(1) | ✅ 已同步官方解答 |
| 🔵 鞏固中 | 1009 | [Complement of Base 10 Integer](https://leetcode.com/problems/complement-of-base-10-integer)<br>🏢G 6 | 🟢 E | Bit Manipulation | [C++](problems/1009.md) | O(1) | O(1) | ✅ 已同步官方解答 |
| 🔵 鞏固中 | 1009 | [Complement of Base 10 Integer](https://leetcode.com/problems/complement-of-base-10-integer)<br>🏢G 6 | 🟢 E | Bit Manipulation | [C++](problems/1009.md) | O(1) | O(1) | ✅ 已同步官方解答 |
| 🔵 鞏固中 | 2275 | [Largest Combination With Bitwise AND Greater Than Zero](https://leetcode.com/problems/largest-combination-with-bitwise-and-greater-than-zero/) | 🟡 M | Bit Manipulation And | [C++](problems/2275.md) | O(32\*N) | O(1) |  |
| 🔵 鞏固中 | 3750 | [Minimum Number of Flips to Reverse Binary String](https://leetcode.com/problems/minimum-number-of-flips-to-reverse-binary-string/) | 🟢 E | Hamming Distance | [C++](problems/3750.md) | O(logN) | O(1) | ❌ 官方沒有解答 |
| 🟤 準熟練 | 201 | [Bitwise AND of Numbers Range](https://leetcode.com/problems/bitwise-and-of-numbers-range)<br>🏢G 7 | 🟡 M | Bit Manipulation | [C++](problems/0201.md) | O(logN) | O(1) | ✅ 已同步官方解答 |
| 🟤 準熟練 | 318 | [Maximum Product of Word Lengths](https://leetcode.com/problems/maximum-product-of-word-lengths/)<br>🏢G 3 | 🟡 M | Bit Manipulation | [C++](problems/0318.md) | O(N\*L+N^2) | O(N) |  |
| 🟤 準熟練 | 1318 | [Minimum Flips to Make a OR b Equal to c](https://leetcode.com/problems/minimum-flips-to-make-a-or-b-equal-to-c/)<br>🏢G 2 | 🟡 M | Bit Manipulation Xor | [C++](problems/1318.md) | O(log(max(a,b,c))) | O(1) | ✅ 已同步官方解答 |
| 🟤 準熟練 | 3226 | [Number of Bit Changes to Make Two Integers Equal](https://leetcode.com/problems/number-of-bit-changes-to-make-two-integers-equal/) | 🟢 E | Hamming Distance | [C++](problems/3226.md) | O(1) | O(1) | ❌ 官方沒有解答 |
| 🟤 準熟練 | 3370 | [Smallest Number With All Set Bits](https://leetcode.com/problems/smallest-number-with-all-set-bits/)<br>🏢G 6 | 🟢 E | Bit Manipulation | [C++](problems/3370.md) |  |  | 🌟 優於官方解答 |
| 🟤 準熟練 | 3370 | [Smallest Number With All Set Bits](https://leetcode.com/problems/smallest-number-with-all-set-bits/)<br>🏢G 6 | 🟢 E | Bit Manipulation | [C++](problems/3370.md) | O(1) | O(1) | ⏳ 尚未同步 |
| ⚫ 背誦 | 137 | [Single Number II](https://leetcode.com/problems/single-number-ii)<br>🏢G 7 | 🟡 M | Bit Manipulation | [C++](problems/0137.md) | O(N) | O(1) | ✅ 已同步官方解答 |
| ⚫ 背誦 | 693 | [Binary Number with Alternating Bits](https://leetcode.com/problems/binary-number-with-alternating-bits/)<br>🏢G 2 | 🟢 E | Bit Manipulation | [C++](problems/0693.md) | O(1) | O(1) | 🌟 優於官方解答 |
| ⚫ 背誦 | 1318 | [Minimum Flips to Make a OR b Equal to c](https://leetcode.com/problems/minimum-flips-to-make-a-or-b-equal-to-c/)<br>🏢G 2 | 🟡 M | Bit Manipulation Or | [C++](problems/1318.md) | O(1) | O(1) | ✅ 已同步官方解答 |
| ⚫ 背誦 | 2235 | [Add Two Integers](https://leetcode.com/problems/add-two-integers)<br>🏢G 9 | 🟢 E | Bit Manipulation | [C++](problems/2235.md) | O(1) | O(1) | ❌ 官方沒有解答 |
| ⚫ 背誦 | 2317 | [Maximum XOR After Operations](https://leetcode.com/problems/maximum-xor-after-operations) | 🟡 M | Bit Manipulation Or | [C++](problems/2317.md) | O(N) | O(1) | ❌ 官方沒有解答 |

<a id="review-string"></a>
#### 🔗 String（51）

| 分類 | # | 題目 | 難度 | 標籤 | 解法檔案 | 時間 | 空間 | 官方解答 |
| --- | --- | --- | --- | --- | --- | --- | --- | --- |
| 🟠 再練習 | 14 | [Longest Common Prefix](https://leetcode.com/problems/longest-common-prefix)<br>🏢G 9 | 🟢 E | String | [C++](problems/0014.md) | O(S) | O(1) | ✅ 已同步官方解答 |
| 🟠 再練習 | 246 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Strobogrammatic Number](https://leetcode.com/problems/strobogrammatic-number/) | 🟢 E | String | [C++](problems/0246.md) | O(N) | O(N) | ✅ 已同步官方解答 |
| 🟠 再練習 | 884 | [Uncommon Words from Two Sentences](https://leetcode.com/problems/uncommon-words-from-two-sentences)<br>🏢G 2 | 🟢 E | String | [C++](problems/0884.md) | O(N+M) | O(N+M) | 🌟 優於官方解答 |
| 🟠 再練習 | 944 | [Delete Columns to Make Sorted](https://leetcode.com/problems/delete-columns-to-make-sorted/)<br>🏢G 5 | 🟢 E | String | [C++](problems/0944.md) | O(N\*M) | O(M) | ✅ 已同步官方解答 |
| 🟠 再練習 | 1592 | [Rearrange Spaces Between Words](https://leetcode.com/problems/rearrange-spaces-between-words/) | 🟢 E | String | [C++](problems/1592.md) | O(N) | O(N) | ❌ 官方沒有解答 |
| 🟠 再練習 | 1784 | [Check if Binary String Has at Most One Segment of Ones](https://leetcode.com/problems/check-if-binary-string-has-at-most-one-segment-of-ones/)<br>🏢G 2 | 🟢 E | String Character Classification | [C++](problems/1784.md) | O(N) | O(1) |  |
| 🟠 再練習 | 1910 | [Remove All Occurrences of a Substring](https://leetcode.com/problems/remove-all-occurrences-of-a-substring/)<br>🏢G 2 | 🟡 M | String | [C++](problems/1910.md) | O(N\*M) | O(N) |  |
| 🟠 再練習 | 1957 | [Delete Characters...](https://leetcode.com/problems/delete-characters-to-make-fancy-string/)<br>🏢G 6 | 🟢 E | String Character Classification | [C++](problems/1957.md) | O(N) | O(N) | ✅ 已同步官方解答 |
| 🟠 再練習 | 3121 | [Count the Number of Special Characters II](https://leetcode.com/problems/count-the-number-of-special-characters-ii/)<br>🏢G 6 | 🟡 M | String Character Classification | [C++](problems/3121.md) | O(N) | O(1) | 🌟 優於官方解答 |
| 🟠 再練習 | 3280 | [Convert Date to Binary](https://leetcode.com/problems/convert-date-to-binary/) | 🟢 E | String | [C++](problems/3280.md) | O(1) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 43 | [Multiply Strings](https://leetcode.com/problems/multiply-strings/)<br>🏢G 25 | 🟡 M | String, String | [C++](problems/0043.md) | O(M\*N) | O(M+N) |  |
| 🔴 生疏 | 65 | [Valid Number](https://leetcode.com/problems/valid-number/)<br>🏢G 2 | 🔴 H | String State Machine, State Machine | [C++](problems/0065.md) | O(N) | O(1) |  |
| 🔴 生疏 | 157 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Read N Characters Given Read4](https://leetcode.com/problems/read-n-characters-given-read4/) | 🟢 E | String | [C++](problems/0157.md) | O(N) | O(1) | ⏳ 尚未同步 |
| 🔴 生疏 | 158 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Read N Characters Given read4 II - Call Multiple Times](https://leetcode.com/problems/read-n-characters-given-read4-ii-call-multiple-times/)<br>🏢G 2 | 🔴 H | String | [C++](problems/0158.md) | O(N) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 161 [🔒](https://smartcsie.github.io/leetcode/premium/) | [One Edit Distance](https://leetcode.com/problems/one-edit-distance/) | 🟡 M | String | [C++](problems/0161.md) | O(N) | O(1) | ⏳ 尚未同步 |
| 🔴 生疏 | 293 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Flip Game](https://leetcode.com/problems/flip-game/) | 🟢 E | String | [C++](problems/0293.md) | O(N^2) | O(1) | ⏳ 尚未同步 |
| 🔴 生疏 | 418 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Sentence Screen Fitting](https://leetcode.com/problems/sentence-screen-fitting/)<br>🏢G 2 | 🟡 M | String | [C++](problems/0418.md) | O(R) | O(L) | ❌ 官方沒有解答 |
| 🔴 生疏 | 459 | [Repeated Substring Pattern](https://leetcode.com/problems/repeated-substring-pattern)<br>🏢G 14 | 🟢 E | String Kmp, KMP | [C++](problems/0459.md) | O(N) | O(N) |  |
| 🔴 生疏 | 524 | [Longest Word in Dictionary through Deleting](https://leetcode.com/problems/longest-word-in-dictionary-through-deleting/)<br>🏢G 4 | 🟡 M | String, Two Pointers | [C++](problems/0524.md) | O(DlogD+D\*M) | O(1) |  |
| 🔴 生疏 | 527 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Word Abbreviation](https://leetcode.com/problems/word-abbreviation/) | 🔴 H | String | [C++](problems/0527.md) | O(N × L × K) | O(N × L) | ⏳ 尚未同步 |
| 🔴 生疏 | 544 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Output Contest Matches](https://leetcode.com/problems/output-contest-matches/) | 🟡 M | String | [C++](problems/0544.md) | O(N) | O(N) | ⏳ 尚未同步 |
| 🔴 生疏 | 555 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Split Concatenated Strings](https://leetcode.com/problems/split-concatenated-strings/) | 🟡 M | String | [C++](problems/0555.md) | O(L^2) | O(L) | ❌ 官方沒有解答 |
| 🔴 生疏 | 604 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Design Compressed String Iterator](https://leetcode.com/problems/design-compressed-string-iterator/) | 🟢 E | String | [C++](problems/0604.md) | O(1) | O(1) | ⏳ 尚未同步 |
| 🔴 生疏 | 616 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Add Bold Tag in String](https://leetcode.com/problems/add-bold-tag-in-string/) | 🟡 M | String | [C++](problems/0616.md) | O(N × M × L) | O(N) | ⏳ 尚未同步 |
| 🔴 生疏 | 635 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Design Log Storage System](https://leetcode.com/problems/design-log-storage-system/) | 🟡 M | String | [C++](problems/0635.md) | O(1) | O(N) | ⏳ 尚未同步 |
| 🔴 生疏 | 681 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Next Closest Time](https://leetcode.com/problems/next-closest-time/) | 🟡 M | String | [C++](problems/0681.md) | O(1) | O(1) | ⏳ 尚未同步 |
| 🔴 生疏 | 758 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Bold Words in String](https://leetcode.com/problems/bold-words-in-string/) | 🟡 M | String | [C++](problems/0758.md) | O(N × M × L) | O(N) | ⏳ 尚未同步 |
| 🔴 生疏 | 791 | [Custom Sort String](https://leetcode.com/problems/custom-sort-string/)<br>🏢G 5 | 🟡 M | String, Counting Sort | [C++](problems/0791.md) | O(N+M) | O(1) |  |
| 🔴 生疏 | 833 | [Find And Replace in String](https://leetcode.com/problems/find-and-replace-in-string/)<br>🏢G 2 | 🟡 M | String | [C++](problems/0833.md) | O(N+M\*K) | O(N) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1016 | [Binary String With Substrings Representing 1 To N](https://leetcode.com/problems/binary-string-with-substrings-representing-1-to-n/)<br>🏢G 2 | 🟡 M | String | [C++](problems/1016.md) | O(N\*LEN) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1016 | [Binary String With Substrings Representing 1 To N](https://leetcode.com/problems/binary-string-with-substrings-representing-1-to-n/)<br>🏢G 2 | 🟡 M | String | [C++](problems/1016.md) | O(L^2 log L) | O(logn) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1065 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Index Pairs of a String](https://leetcode.com/problems/index-pairs-of-a-string/) | 🟢 E | String Substring | [C++](problems/1065.md) | O(N^2 × L) | O(W × L) | ⏳ 尚未同步 |
| 🔴 生疏 | 1180 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Count Substrings with Only One Distinct Letter](https://leetcode.com/problems/count-substrings-with-only-one-distinct-letter/) | 🟢 E | String Substring | [C++](problems/1180.md) | O(N) | O(1) | ⏳ 尚未同步 |
| 🔴 生疏 | 1698 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Number of Distinct Substrings in a String](https://leetcode.com/problems/number-of-distinct-substrings-in-a-string/) | 🟡 M | String Substring | [C++](problems/1698.md) | O(N^2 × log N) | O(N) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1794 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Count Pairs of Equal Substrings With Minimum Difference](https://leetcode.com/problems/count-pairs-of-equal-substrings-with-minimum-difference/) | 🟡 M | String Substring | [C++](problems/1794.md) | O(N + M) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1933 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Check if String Is Decomposable Into Value-Equal Substrings](https://leetcode.com/problems/check-if-string-is-decomposable-into-value-equal-substrings/) | 🟢 E | String | [C++](problems/1933.md) | O(N) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 2083 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Substrings That Begin and End With the Same Letter](https://leetcode.com/problems/substrings-that-begin-and-end-with-the-same-letter/) | 🟡 M | String Substring | [C++](problems/2083.md) | O(N) | O(1) | ⏳ 尚未同步 |
| 🔴 生疏 | 2138 | [Divide a String Into Groups of Size k](https://leetcode.com/problems/divide-a-string-into-groups-of-size-k/)<br>🏢G 2 | 🟢 E | String | [C++](problems/2138.md) | O(N) | O(N) |  |
| 🔴 生疏 | 3304 | [Find the K-th Character in String Game I](https://leetcode.com/problems/find-the-k-th-character-in-string-game-i/)<br>🏢G 11 | 🟢 E | Simulation, Recursion | [C++](problems/3304.md) | O(K) | O(K) |  |
| 🔴 生疏 | 3407 | [Substring Matching Pattern](https://leetcode.com/problems/substring-matching-pattern/) | 🟢 E | String, Pattern Matching | [C++](problems/3407.md) | O(N+M) | O(M) | ❌ 官方沒有解答 |
| 🔴 生疏 | 3713 | [Longest Balanced Substring I](https://leetcode.com/problems/longest-balanced-substring-i/)<br>🏢G 2 | 🟡 M | Math, Brute Force | [C++](problems/3713.md) | O(N^2) | O(1) |  |
| 🔴 生疏 | 3722 | [Lexicographically Smallest String After Reverse](https://leetcode.com/problems/lexicographically-smallest-string-after-reverse/) | 🟡 M | String, Brute Force | [C++](problems/3722.md) | O(N²) | O(N) | ❌ 官方沒有解答 |
| 🔴 生疏 | 3775 | [Reverse Words With Same Vowel Count](https://leetcode.com/problems/reverse-words-with-same-vowel-count/) | 🟢 E | String Character Classification, Two Pointers | [C++](problems/3775.md) | O(N\*L) | O(N) | ❌ 官方沒有解答 |
| 🟣 易忘 | 434 | [Number of Segments in a String](https://leetcode.com/problems/number-of-segments-in-a-string)<br>🏢G 2 | 🟢 E | String Character Classification | [C++](problems/0434.md) | O(N) | O(1) | ✅ 已同步官方解答 |
| 🔵 鞏固中 | 1455 | [Check If a Word Occurs As a Prefix](https://leetcode.com/problems/check-if-a-word-occurs-as-a-prefix-of-any-word-in-a-sentence/) | 🟢 E | String Character Classification | [C++](problems/1455.md) | O(N) | O(W) | ✅ 已同步官方解答 |
| 🔵 鞏固中 | 2109 | [Adding Spaces to a String](https://leetcode.com/problems/adding-spaces-to-a-string) | 🟡 M | String | [C++](problems/2109.md) | O(n + m) | O(n + m) | ✅ 已同步官方解答 |
| 🔵 鞏固中 | 2828 | [Check if a String Is an Acronym of Words](https://leetcode.com/problems/check-if-a-string-is-an-acronym-of-words) | 🟢 E | String | [C++](problems/2828.md) |  |  | ❌ 官方沒有解答 |
| 🟤 準熟練 | 557 | [Reverse Words in a String III](https://leetcode.com/problems/reverse-words-in-a-string-iii)<br>🏢G 2 | 🟢 E | String | [C++](problems/0557.md) | O(N) | O(1) | ✅ 已同步官方解答 |
| 🟤 準熟練 | 796 | [Rotate String](https://leetcode.com/problems/rotate-string)<br>🏢G 4 | 🟢 E | String Substring | [C++](problems/0796.md) | O(N) | O(N) | ✅ 已同步官方解答 |
| ⚫ 背誦 | 28 | [Find the Index of the First Occurrence in a String](https://leetcode.com/problems/find-the-index-of-the-first-occurrence-in-a-string)<br>🏢G 9 | 🟢 E | String Kmp | [C++](problems/0028.md) | O(N\*M) | O(1) |  |
| ⚫ 背誦 | 796 | [Rotate String](https://leetcode.com/problems/rotate-string)<br>🏢G 4 | 🟢 E | String Kmp | [C++](problems/0796.md) | O(n) | O(n) | ✅ 已同步官方解答 |

<a id="review-array"></a>
#### 🍱 Array（91）

| 分類 | # | 題目 | 難度 | 標籤 | 解法檔案 | 時間 | 空間 | 官方解答 |
| --- | --- | --- | --- | --- | --- | --- | --- | --- |
| 🟠 再練習 | 48 | [Rotate Image](https://leetcode.com/problems/rotate-image/)<br>🏢G 3 | 🟡 M | 2d Array | [C++](problems/0048.md) | O(N²) | O(1) |  |
| 🟠 再練習 | 747 | [Largest Number At Least Twice of Others](https://leetcode.com/problems/largest-number-at-least-twice-of-others/)<br>🏢G 2 | 🟢 E | Array Min Max | [C++](problems/0747.md) | O(N) | O(1) | 🌟 優於官方解答 |
| 🟠 再練習 | 832 | [Flipping an Image](https://leetcode.com/problems/flipping-an-image/)<br>🏢G 4 | 🟢 E | 2d Array | [C++](problems/0832.md) | O(N\*M) | O(1) | ✅ 已同步官方解答 |
| 🟠 再練習 | 1299 | [Replace Elements with Greatest Element on Right Side](https://leetcode.com/problems/replace-elements-with-greatest-element-on-right-side)<br>🏢G 3 | 🟢 E | Array | [C++](problems/1299.md) | O(N) | O(1) | ❌ 官方沒有解答 |
| 🟠 再練習 | 1470 | [Shuffle the Array](https://leetcode.com/problems/shuffle-the-array/)<br>🏢G 7 | 🟢 E | Array | [C++](problems/1470.md) | O(N) | O(N) | ✅ 已同步官方解答 |
| 🟠 再練習 | 2089 | [Find Target Indices After Sorting Array](https://leetcode.com/problems/find-target-indices-after-sorting-array/)<br>🏢G 3 | 🟢 E | Array Linear Scan | [C++](problems/2089.md) | O(N) | O(1) | ✅ 已同步官方解答 |
| 🟠 再練習 | 2210 | [Count Hills and Valleys in an Array](https://leetcode.com/problems/count-hills-and-valleys-in-an-array/)<br>🏢G 6 | 🟢 E | Array Continuous Counting | [C++](problems/2210.md) | O(N) | O(1) | ✅ 已同步官方解答 |
| 🟠 再練習 | 2559 | [Count Vowel Strings in Ranges](https://leetcode.com/problems/count-vowel-strings-in-ranges) | 🟡 M | Array Prefix Sum | [C++](problems/2559.md) | O(N+Q) | O(N) | ✅ 已同步官方解答 |
| 🟠 再練習 | 2574 | [Left and Right Sum Differences](https://leetcode.com/problems/left-and-right-sum-differences/)<br>🏢G 11 | 🟢 E | Array Prefix Sum | [C++](problems/2574.md) | O(N) | O(1) | ✅ 已同步官方解答 |
| 🟠 再練習 | 2670 | [Find the Distinct Difference Array](https://leetcode.com/problems/find-the-distinct-difference-array/) | 🟢 E | Array Suffix Sum | [C++](problems/2670.md) | O(N) | O(N) | ❌ 官方沒有解答 |
| 🟠 再練習 | 2965 | [Find Missing and Repeated Values](https://leetcode.com/problems/find-missing-and-repeated-values/)<br>🏢G 4 | 🟢 E | Array Negative Marking | [C++](problems/2965.md) | O(n²) | O(1) | 🌟 優於官方解答 |
| 🟠 再練習 | 3417 | [Zigzag Grid Traversal With Skip](https://leetcode.com/problems/zigzag-grid-traversal-with-skip/)<br>🏢G 3 | 🟢 E | 2d Array | [C++](problems/3417.md) | O(M\*N) | O(M\*N) | ❌ 官方沒有解答 |
| 🔴 生疏 | 41 | [First Missing Positive](https://leetcode.com/problems/first-missing-positive/)<br>🏢G 3 | 🔴 H | Array Negative Marking, Math | [C++](problems/0041.md) | O(N) | O(1) |  |
| 🔴 生疏 | 54 | [Spiral Matrix](https://leetcode.com/problems/spiral-matrix/)<br>🏢G 6 | 🟡 M | Array, Simulation | [C++](problems/0054.md) | O(M\*N) | O(1) |  |
| 🔴 生疏 | 56 | [Merge Intervals](https://leetcode.com/problems/merge-intervals)<br>🏢G 8 | 🟡 M | Array Interval | [C++](problems/0056.md) | O(NlogN) | O(logN) |  |
| 🔴 生疏 | 57 | [Insert Interval](https://leetcode.com/problems/insert-interval)<br>🏢G 4 | 🟡 M | Array Interval | [C++](problems/0057.md) | O(N) | O(N) |  |
| 🔴 生疏 | 59 | [Spiral Matrix II](https://leetcode.com/problems/spiral-matrix-ii/)<br>🏢G 17 | 🟡 M | Array, Simulation | [C++](problems/0059.md) | O(N²) | O(1) |  |
| 🔴 生疏 | 229 | [Majority Element II](https://leetcode.com/problems/majority-element-ii/)<br>🏢G 3 | 🟡 M | Array, Voting Algorithm | [C++](problems/0229.md) | O(N) | O(1) |  |
| 🔴 生疏 | 238 | [Product of Array Except Self](https://leetcode.com/problems/product-of-array-except-self/)<br>🏢G 4 | 🟡 M | Array Prefix Sum, Prefix Sum | [C++](problems/0238.md) | O(N) | O(1) |  |
| 🔴 生疏 | 245 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Shortest Word Distance III](https://leetcode.com/problems/shortest-word-distance-iii/) | 🟡 M | Array Linear Scan | [C++](problems/0245.md) | O(N × L) | O(1) | ⏳ 尚未同步 |
| 🔴 生疏 | 277 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Find the Celebrity](https://leetcode.com/problems/find-the-celebrity/) | 🟡 M | Array Linear Scan | [C++](problems/0277.md) | O(N) | O(1) | ⏳ 尚未同步 |
| 🔴 生疏 | 304 | [Range Sum Query 2D - Immutable](https://leetcode.com/problems/range-sum-query-2d-immutable)<br>🏢G 3 | 🟡 M | Array Prefix Sum, Matrix, Prefix Sum | [C++](problems/0304.md) | O(M\*N) | O(M\*N) |  |
| 🔴 生疏 | 311 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Sparse Matrix Multiplication](https://leetcode.com/problems/sparse-matrix-multiplication/) | 🟡 M | 2d Array | [C++](problems/0311.md) | O(M × K × N) | O(1) | ⏳ 尚未同步 |
| 🔴 生疏 | 361 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Bomb Enemy](https://leetcode.com/problems/bomb-enemy/) | 🟡 M | 2d Array | [C++](problems/0361.md) | O(M × N) | O(N) | ⏳ 尚未同步 |
| 🔴 生疏 | 370 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Range Addition](https://leetcode.com/problems/range-addition/) | 🟡 M | Array Difference Array | [C++](problems/0370.md) | O(N + K) | O(1) | ⏳ 尚未同步 |
| 🔴 生疏 | 422 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Valid Word Square](https://leetcode.com/problems/valid-word-square/) | 🟢 E | 2d Array | [C++](problems/0422.md) | O(L) | O(1) | ⏳ 尚未同步 |
| 🔴 生疏 | 435 | [Non-overlapping Intervals](https://leetcode.com/problems/non-overlapping-intervals/)<br>🏢G 3 | 🟡 M | Array Interval | [C++](problems/0435.md) | O(NlogN) | O(1) |  |
| 🔴 生疏 | 523 | [Continuous Subarray Sum](https://leetcode.com/problems/continuous-subarray-sum/)<br>🏢G 5 | 🟡 M | Prefix Sum, Hash Map | [C++](problems/0523.md) | O(N) | O(min(N,K)) |  |
| 🔴 生疏 | 533 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Lonely Pixel II](https://leetcode.com/problems/lonely-pixel-ii/) | 🟡 M | 2d Array | [C++](problems/0533.md) | O(M × N) | O(M × N) | ❌ 官方沒有解答 |
| 🔴 生疏 | 548 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Split Array with Equal Sum](https://leetcode.com/problems/split-array-with-equal-sum/) | 🔴 H | Array Prefix Sum | [C++](problems/0548.md) | O(N^2) | O(N) | ⏳ 尚未同步 |
| 🔴 生疏 | 560 | [Subarray Sum Equals K](https://leetcode.com/problems/subarray-sum-equals-k)<br>🏢G 11 | 🟡 M | Array Prefix Sum, Hash Table, Prefix Sum | [C++](problems/0560.md) | O(N) | O(N) |  |
| 🔴 生疏 | 696 | [Count Binary Substrings](https://leetcode.com/problems/count-binary-substrings/)<br>🏢G 9 | 🟢 E | Array Continuous Counting | [C++](problems/0696.md) | O(N) | O(1) |  |
| 🔴 生疏 | 697 | [Degree of an Array](https://leetcode.com/problems/degree-of-an-array/)<br>🏢G 2 | 🟢 E | Array Continuous Counting, Hash Map, One-pass | [C++](problems/0697.md) | O(N) | O(N) |  |
| 🔴 生疏 | 723 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Candy Crush](https://leetcode.com/problems/candy-crush/)<br>🏢G 3 | 🟡 M | 2d Array | [C++](problems/0723.md) | O((M × N)^2) | O(1) | ⏳ 尚未同步 |
| 🔴 生疏 | 750 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Number Of Corner Rectangles](https://leetcode.com/problems/number-of-corner-rectangles/) | 🟡 M | 2d Array | [C++](problems/0750.md) | O(R^2 × C / 64) | O(R × C / 64) | ⏳ 尚未同步 |
| 🔴 生疏 | 755 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Pour Water](https://leetcode.com/problems/pour-water/) | 🟡 M | Array Linear Scan | [C++](problems/0755.md) | O(V × N) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 759 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Employee Free Time](https://leetcode.com/problems/employee-free-time/)<br>🏢G 2 | 🔴 H | Array Interval | [C++](problems/0759.md) | O(N log N) | O(N) | ❌ 官方沒有解答 |
| 🔴 生疏 | 830 | [Positions of Large Groups](https://leetcode.com/problems/positions-of-large-groups/) | 🟢 E | Array Continuous Counting | [C++](problems/0830.md) | O(N) | O(1) |  |
| 🔴 生疏 | 930 | [Binary Subarrays With Sum](https://leetcode.com/problems/binary-subarrays-with-sum/)<br>🏢G 4 | 🟡 M | Array Prefix Sum, Prefix Sum | [C++](problems/0930.md) | O(N) | O(N) |  |
| 🔴 生疏 | 930 | [Binary Subarrays With Sum](https://leetcode.com/problems/binary-subarrays-with-sum/)<br>🏢G 4 | 🟡 M | Array Prefix Sum | [C++](problems/0930.md) | O(N^2) | O(N) |  |
| 🔴 生疏 | 986 | [Interval List Intersections](https://leetcode.com/problems/interval-list-intersections/)<br>🏢G 12 | 🟡 M | Array Interval, Two Pointers, Interval Processing | [C++](problems/0986.md) | O(M+N) | O(1) |  |
| 🔴 生疏 | 1013 | [Partition Array Into Three Parts With Equal Sum](https://leetcode.com/problems/partition-array-into-three-parts-with-equal-sum/)<br>🏢G 2 | 🟢 E | Array Linear Scan, Greedy, Prefix Sum | [C++](problems/1013.md) | O(N) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1182 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Shortest Distance to Target Color](https://leetcode.com/problems/shortest-distance-to-target-color/) | 🟡 M | Array Linear Scan | [C++](problems/1182.md) | O(N + Q) | O(N) | ⏳ 尚未同步 |
| 🔴 生疏 | 1243 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Array Transformation](https://leetcode.com/problems/array-transformation/) | 🟢 E | Array | [C++](problems/1243.md) | O(N × V) | O(N) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1272 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Remove Interval](https://leetcode.com/problems/remove-interval/)<br>🏢G 4 | 🟡 M | Array Interval | [C++](problems/1272.md) | O(N) | O(1) | ⏳ 尚未同步 |
| 🔴 生疏 | 1288 | [Remove Covered Intervals](https://leetcode.com/problems/remove-covered-intervals/) | 🟡 M | Array Interval, Greedy | [C++](problems/1288.md) | O(NlogN) | O(logN) |  |
| 🔴 生疏 | 1422 | [Maximum Score After Splitting a String](https://leetcode.com/problems/maximum-score-after-splitting-a-string/)<br>🏢G 6 | 🟢 E | Array Prefix Sum | [C++](problems/1422.md) | O(N) | O(1) |  |
| 🔴 生疏 | 1428 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Leftmost Column with at Least a One](https://leetcode.com/problems/leftmost-column-with-at-least-a-one/) | 🟡 M | 2d Array | [C++](problems/1428.md) | O(M + N) | O(1) | ✅ 已同步官方解答 |
| 🔴 生疏 | 1524 | [Number of Sub-arrays With Odd Sum](https://leetcode.com/problems/number-of-sub-arrays-with-odd-sum/)<br>🏢G 4 | 🟡 M | Array Prefix Sum, Prefix Sum, Combinatorics | [C++](problems/1524.md) | O(N) | O(1) |  |
| 🔴 生疏 | 1534 | [Count Good Triplets](https://leetcode.com/problems/count-good-triplets/)<br>🏢G 8 | 🟢 E | Array, Brute Force | [C++](problems/1534.md) | O(N³) | O(1) |  |
| 🔴 生疏 | 1608 | [Special Array With X Elements Greater Than or Equal X](https://leetcode.com/problems/special-array-with-x-elements-greater-than-or-equal-x/)<br>🏢G 3 | 🟢 E | Array Linear Scan | [C++](problems/1608.md) | O(N + V) | O(V) |  |
| 🔴 生疏 | 1629 | [Slowest Key](https://leetcode.com/problems/slowest-key/) | 🟢 E | Array Min Max | [C++](problems/1629.md) | O(N) | O(1) |  |
| 🔴 生疏 | 1685 | [Sum of Absolute Differences in a Sorted Array](https://leetcode.com/problems/sum-of-absolute-differences-in-a-sorted-array/)<br>🏢G 3 | 🟡 M | Array, Prefix Sum, Math | [C++](problems/1685.md) | O(N) | O(N) |  |
| 🔴 生疏 | 1708 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Largest Subarray Length K](https://leetcode.com/problems/largest-subarray-length-k/) | 🟢 E | Array Min Max | [C++](problems/1708.md) | O(N) | O(K) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1714 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Sum Of Special Evenly-Spaced Elements In Array](https://leetcode.com/problems/sum-of-special-evenly-spaced-elements-in-array/) | 🔴 H | Array | [C++](problems/1714.md) | O((N + Q) × √N) | O(N + Q) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1732 | [Find the Highest Altitude](https://leetcode.com/problems/find-the-highest-altitude/)<br>🏢G 3 | 🟢 E | Array Prefix Sum, Prefix Sum | [C++](problems/1732.md) | O(N) | O(1) |  |
| 🔴 生疏 | 1738 | [Find Kth Largest XOR Coordinate Value](https://leetcode.com/problems/find-kth-largest-xor-coordinate-value/) | 🟡 M | Array Prefix Sum, Prefix Sum | [C++](problems/1738.md) | O(M\*N) | O(M\*N) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1788 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Maximize the Beauty of the Garden](https://leetcode.com/problems/maximize-the-beauty-of-the-garden/) | 🔴 H | Array Prefix Sum | [C++](problems/1788.md) | O(N) | O(N) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1826 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Faulty Sensor](https://leetcode.com/problems/faulty-sensor/) | 🟢 E | Array Linear Scan | [C++](problems/1826.md) | O(N) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1909 | [Remove One Element to Make the Array Strictly Increasing](https://leetcode.com/problems/remove-one-element-to-make-the-array-strictly-increasing/) | 🟢 E | Array Continuous Counting | [C++](problems/1909.md) | O(N) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1920 | [Build Array from Permutation](https://leetcode.com/problems/build-array-from-permutation/)<br>🏢G 2 | 🟢 E | Array Linear Scan | [C++](problems/1920.md) | O(N) | O(1) |  |
| 🔴 生疏 | 1966 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Binary Searchable Numbers in an Unsorted Array](https://leetcode.com/problems/binary-searchable-numbers-in-an-unsorted-array/) | 🟡 M | Array Min Max | [C++](problems/1966.md) | O(N) | O(N) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1995 | [Count Special Quadruplets](https://leetcode.com/problems/count-special-quadruplets/)<br>🏢G 2 | 🟢 E | Array, Brute Force | [C++](problems/1995.md) | O(N⁴) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 2006 | [Count Number of Pairs With Absolute Difference K](https://leetcode.com/problems/count-number-of-pairs-with-absolute-difference-k/)<br>🏢G 2 | 🟢 E | Array Linear Scan, Hash Table, Frequency Map | [C++](problems/2006.md) | O(N) | O(N) | ❌ 官方沒有解答 |
| 🔴 生疏 | 2015 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Average Height of Buildings in Each Segment](https://leetcode.com/problems/average-height-of-buildings-in-each-segment/) | 🟡 M | Array Difference Array | [C++](problems/2015.md) | O(N log N) | O(N) | ❌ 官方沒有解答 |
| 🔴 生疏 | 2021 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Brightest Position on Street](https://leetcode.com/problems/brightest-position-on-street/) | 🟡 M | Array Difference Array | [C++](problems/2021.md) | O(N log N) | O(N) | ❌ 官方沒有解答 |
| 🔴 生疏 | 2031 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Count Subarrays With More Ones Than Zeros](https://leetcode.com/problems/count-subarrays-with-more-ones-than-zeros/) | 🟡 M | Array Prefix Sum | [C++](problems/2031.md) | O(N) | O(N) | ❌ 官方沒有解答 |
| 🔴 生疏 | 2061 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Number of Spaces Cleaning Robot Cleaned](https://leetcode.com/problems/number-of-spaces-cleaning-robot-cleaned/) | 🟡 M | 2d Array | [C++](problems/2061.md) | O(M × N) | O(M × N) | ⏳ 尚未同步 |
| 🔴 生疏 | 2113 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Elements in Array After Removing and Replacing Elements](https://leetcode.com/problems/elements-in-array-after-removing-and-replacing-elements/) | 🟡 M | Array | [C++](problems/2113.md) | O(Q) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 2219 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Maximum Sum Score of Array](https://leetcode.com/problems/maximum-sum-score-of-array/) | 🟡 M | Array Prefix Sum | [C++](problems/2219.md) | O(N) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 2237 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Count Positions on Street With Required Brightness](https://leetcode.com/problems/count-positions-on-street-with-required-brightness/) | 🟡 M | Array Difference Array | [C++](problems/2237.md) | O(N + M) | O(N) | ❌ 官方沒有解答 |
| 🔴 生疏 | 2256 | [Minimum Average Difference](https://leetcode.com/problems/minimum-average-difference/)<br>🏢G 2 | 🟡 M | Array Prefix Sum, Prefix Sum | [C++](problems/2256.md) | O(N) | O(1) |  |
| 🔴 生疏 | 2609 | [Find the Longest Balanced Substring](https://leetcode.com/problems/find-the-longest-balanced-substring-of-a-binary-string/) | 🟢 E | Greedy, Two Counters | [C++](problems/2609.md) | O(N) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 2824 | [Count Pairs Whose Sum is Less than Target](https://leetcode.com/problems/count-pairs-whose-sum-is-less-than-target/)<br>🏢G 4 | 🟢 E | Array, Two Pointers, Sorting | [C++](problems/2824.md) | O(N²) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 3069 | [Distribute Elements Into Two Arrays I](https://leetcode.com/problems/distribute-elements-into-two-arrays-i/)<br>🏢G 2 | 🟢 E | Array, Simulation | [C++](problems/3069.md) | O(N) | O(N) |  |
| 🔴 生疏 | 3084 | [Count Substrings...](https://leetcode.com/problems/count-substrings-starting-and-ending-with-given-character/) | 🟢 E | Array Continuous Counting | [C++](problems/3084.md) | O(N) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 3162 | [Find the Number of Good Pairs I](https://leetcode.com/problems/find-the-number-of-good-pairs-i/) | 🟢 E | Array, Brute Force | [C++](problems/3162.md) | O(N\*M) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 3364 | [Minimum Positive Sum Subarray](https://leetcode.com/problems/minimum-positive-sum-subarray/) | 🟢 E | Prefix Sum, Sliding Window, Multiset | [C++](problems/3364.md) | O(NlogN) | O(N) | ❌ 官方沒有解答 |
| 🔴 生疏 | 3432 | [Count Partitions with Even Sum Difference](https://leetcode.com/problems/count-partitions-with-even-sum-difference/)<br>🏢G 3 | 🟢 E | Array Prefix Sum, Prefix Sum | [C++](problems/3432.md) | O(N) | O(1) |  |
| 🔴 生疏 | 3969 | [Valid Subarrays With Matching Sum Digits I](https://leetcode.com/problems/valid-subarrays-with-matching-sum-digits-i/) | 🟢 E | Array, Brute Force | [C++](problems/3969.md) | O(N²) | O(1) | ❌ 官方沒有解答 |
| 🟣 易忘 | 163 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Missing Ranges](https://leetcode.com/problems/missing-ranges/)<br>🏢G 5 | 🟢 E | Array Interval | [C++](problems/0163.md) | O(N) | O(1) | ✅ 已同步官方解答 |
| 🟣 易忘 | 253 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Meeting Rooms II](https://leetcode.com/problems/meeting-rooms-ii/)<br>🏢G 9 | 🟡 M | Array Interval | [C++](problems/0253.md) | O(N log N) | O(N) | ✅ 已同步官方解答 |
| 🟣 易忘 | 2133 | [Check if Every Row and Column Contains All Numbers](https://leetcode.com/problems/check-if-every-row-and-column-contains-all-numbers) | 🟢 E | Array Negative Marking | [C++](problems/2133.md) | O(N²) | O(1) | ❌ 官方沒有解答 |
| 🔵 鞏固中 | 73 | [Set Matrix Zeroes](https://leetcode.com/problems/set-matrix-zeroes)<br>🏢G 3 | 🟡 M | 2d Array | [C++](problems/0073.md) | O(M\*N) | O(1) | ✅ 已同步官方解答 |
| 🔵 鞏固中 | 169 | [Majority Element](https://leetcode.com/problems/majority-element/)<br>🏢G 8 | 🟢 E | Array Boyer Moore | [C++](problems/0169.md) | O(N) | O(1) |  |
| 🔵 鞏固中 | 243 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Shortest Word Distance](https://leetcode.com/problems/shortest-word-distance/) | 🟢 E | Array | [C++](problems/0243.md) | O(N) | O(1) | ✅ 已同步官方解答 |
| 🔵 鞏固中 | 252 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Meeting Rooms](https://leetcode.com/problems/meeting-rooms/)<br>🏢G 8 | 🟢 E | Array Interval | [C++](problems/0252.md) | O(N log N) | O(1) | ✅ 已同步官方解答 |
| 🔵 鞏固中 | 531 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Lonely Pixel I](https://leetcode.com/problems/lonely-pixel-i/) | 🟡 M | 2d Array | [C++](problems/0531.md) | O(M \* N) | O(M + N) | ✅ 已同步官方解答 |
| 🔵 鞏固中 | 997 | [Find the Town Judge](https://leetcode.com/problems/find-the-town-judge/)<br>🏢G 5 | 🟢 E | Array | [C++](problems/0997.md) | O(n + T) | O(n) |  |
| 🔵 鞏固中 | 2643 | [Row With Maximum Ones](https://leetcode.com/problems/row-with-maximum-ones/)<br>🏢G 4 | 🟢 E | Array Linear Scan | [C++](problems/2643.md) | O(M\*N) | O(1) | ❌ 官方沒有解答 |
| ⚫ 背誦 | 1260 | [Shift 2D Grid](https://leetcode.com/problems/shift-2d-grid/)<br>🏢G 3 | 🟢 E | 2d Array | [C++](problems/1260.md) | O(m × n) | O(1) | 🌟 優於官方解答 |

<a id="review-tree"></a>
#### 🌳 Tree（109）

| 分類 | # | 題目 | 難度 | 標籤 | 解法檔案 | 時間 | 空間 | 官方解答 |
| --- | --- | --- | --- | --- | --- | --- | --- | --- |
| 🟠 再練習 | 109 | [Convert Sorted List to Binary Search Tree](https://leetcode.com/problems/convert-sorted-list-to-binary-search-tree/)<br>🏢G 2 | 🟡 M | Binary Search Tree | [C++](problems/0109.md) | O(NlogN) | O(logN) | ✅ 已同步官方解答 |
| 🟠 再練習 | 109 | [Convert Sorted List to Binary Search Tree](https://leetcode.com/problems/convert-sorted-list-to-binary-search-tree/)<br>🏢G 2 | 🟡 M | Binary Search Tree | [C++](problems/0109.md) | O(n) | O(logn) | ⏳ 尚未同步 |
| 🟠 再練習 | 156 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Binary Tree Upside Down](https://leetcode.com/problems/binary-tree-upside-down/) | 🟡 M | Tree | [C++](problems/0156.md) | O(N) | O(H) | ❌ 官方沒有解答 |
| 🟠 再練習 | 199 | [Binary Tree Right Side View](https://leetcode.com/problems/binary-tree-right-side-view/)<br>🏢G 2 | 🟡 M | Tree Dfs Path | [C++](problems/0199.md) | O(n) | O(h) | ✅ 已同步官方解答 |
| 🟠 再練習 | 543 | [Diameter of Binary Tree](https://leetcode.com/problems/diameter-of-binary-tree/)<br>🏢G 7 | 🟢 E | Tree Dfs Path | [C++](problems/0543.md) | O(N) | O(H) | ✅ 已同步官方解答 |
| 🟠 再練習 | 563 | [Binary Tree Tilt](https://leetcode.com/problems/binary-tree-tilt/) | 🟢 E | Tree Dfs Global | [C++](problems/0563.md) | O(N) | O(H) | ✅ 已同步官方解答 |
| 🟠 再練習 | 617 | [Merge Two Binary Trees](https://leetcode.com/problems/merge-two-binary-trees)<br>🏢G 3 | 🟢 E | Tree Dfs Path | [C++](problems/0617.md) | O(min(N,M)) | O(min(N,M)) | ✅ 已同步官方解答 |
| 🟠 再練習 | 617 | [Merge Two Binary Trees](https://leetcode.com/problems/merge-two-binary-trees)<br>🏢G 3 | 🟢 E | Tree Dfs Path | [C++](problems/0617.md) | O(min(n1, n2)) | O(min(n1, n2)) | ✅ 已同步官方解答 |
| 🟠 再練習 | 701 | [Insert into a Binary Search Tree](https://leetcode.com/problems/insert-into-a-binary-search-tree)<br>🏢G 2 | 🟡 M | Binary Search Tree | [C++](problems/0701.md) | O(H) | O(H) | ✅ 已同步官方解答 |
| 🟠 再練習 | 938 | [Range Sum of BST](https://leetcode.com/problems/range-sum-of-bst)<br>🏢G 5 | 🟢 E | Binary Search Tree | [C++](problems/0938.md) | O(N) | O(H) | ✅ 已同步官方解答 |
| 🟠 再練習 | 938 | [Range Sum of BST](https://leetcode.com/problems/range-sum-of-bst)<br>🏢G 5 | 🟢 E | Binary Search Tree | [C++](problems/0938.md) | O(N) | O(H) | ✅ 已同步官方解答 |
| 🟠 再練習 | 951 | [Flip Equivalent Binary Trees](https://leetcode.com/problems/flip-equivalent-binary-trees/)<br>🏢G 5 | 🟡 M | Tree | [C++](problems/0951.md) | O(min(N1, N2)) | O(min(N1, N2)) | ✅ 已同步官方解答 |
| 🟠 再練習 | 1026 | [Maximum Difference Between Node and Ancestor](https://leetcode.com/problems/maximum-difference-between-node-and-ancestor/) | 🟡 M | Tree Dfs Path | [C++](problems/1026.md) | O(N) | O(H) | ✅ 已同步官方解答 |
| 🟠 再練習 | 1609 | [Even Odd Tree](https://leetcode.com/problems/even-odd-tree/) | 🟡 M | Tree Bfs Level Order | [C++](problems/1609.md) | O(N) | O(W) | ✅ 已同步官方解答 |
| 🟠 再練習 | 2415 | [Reverse Odd Levels of Binary Tree](https://leetcode.com/problems/reverse-odd-levels-of-binary-tree/)<br>🏢G 3 | 🟡 M | Tree Dfs Path | [C++](problems/2415.md) | O(N) | O(H) | ✅ 已同步官方解答 |
| 🟠 再練習 | 2583 | [Kth Largest Sum in a Binary Tree](https://leetcode.com/problems/kth-largest-sum-in-a-binary-tree/) | 🟡 M | Tree Bfs Level Order | [C++](problems/2583.md) | O(N) | O(N) | 🌟 優於官方解答 |
| 🔴 生疏 | 99 | [Recover Binary Search Tree](https://leetcode.com/problems/recover-binary-search-tree/)<br>🏢G 22 | 🟡 M | Binary Search Tree | [C++](problems/0099.md) | O(N) | O(1) |  |
| 🔴 生疏 | 103 | [Binary Tree Zigzag Level Order Traversal](https://leetcode.com/problems/binary-tree-zigzag-level-order-traversal/) | 🟡 M | Tree Bfs Level Order, BFS | [C++](problems/0103.md) | O(N) | O(W) |  |
| 🔴 生疏 | 103 | [Binary Tree Zigzag Level Order Traversal](https://leetcode.com/problems/binary-tree-zigzag-level-order-traversal/) | 🟡 M | Tree Bfs Level Order | [C++](problems/0103.md) | O(N) | O(N) |  |
| 🔴 生疏 | 105 | [Construct Binary Tree from Preorder and Inorder Traversal](https://leetcode.com/problems/construct-binary-tree-from-preorder-and-inorder-traversal/)<br>🏢G 4 | 🟡 M | Tree Construction, Recursion | [C++](problems/0105.md) | O(N) | O(N) |  |
| 🔴 生疏 | 106 | [Construct Binary Tree from Inorder and Postorder Traversal](https://leetcode.com/problems/construct-binary-tree-from-inorder-and-postorder-traversal/)<br>🏢G 3 | 🟡 M | Tree Construction, Recursion | [C++](problems/0106.md) | O(N) | O(N) |  |
| 🔴 生疏 | 113 | [Path Sum II](https://leetcode.com/problems/path-sum-ii)<br>🏢G 3 | 🟡 M | Tree Dfs Backtracking, DFS, Backtracking | [C++](problems/0113.md) | O(N) | O(H) |  |
| 🔴 生疏 | 114 | [Flatten Binary Tree to Linked List](https://leetcode.com/problems/flatten-binary-tree-to-linked-list/)<br>🏢G 2 | 🟡 M | Tree, DFS | [C++](problems/0114.md) | O(N) | O(H) |  |
| 🔴 生疏 | 116 | [Populating Next Right Pointers in Each Node](https://leetcode.com/problems/populating-next-right-pointers-in-each-node/)<br>🏢G 11 | 🟡 M | Tree Dfs Path | [C++](problems/0116.md) | O(N) | O(1) |  |
| 🔴 生疏 | 117 | [Populating Next Right Pointers in Each Node II](https://leetcode.com/problems/populating-next-right-pointers-in-each-node-ii/)<br>🏢G 5 | 🟡 M | Tree Bfs Level Order, BFS, Queue | [C++](problems/0117.md) | O(N) | O(N) |  |
| 🔴 生疏 | 124 | [Binary Tree Maximum Path Sum](https://leetcode.com/problems/binary-tree-maximum-path-sum)<br>🏢G 5 | 🔴 H | Tree Dfs Global, Recursion, DP | [C++](problems/0124.md) | O(N) | O(H) |  |
| 🔴 生疏 | 250 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Count Univalue Subtrees](https://leetcode.com/problems/count-univalue-subtrees/) | 🟡 M | Tree Dfs Global | [C++](problems/0250.md) | O(N) | O(H) | ⏳ 尚未同步 |
| 🔴 生疏 | 270 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Closest Binary Search Tree Value](https://leetcode.com/problems/closest-binary-search-tree-value/) | 🟢 E | Binary Search Tree | [C++](problems/0270.md) | O(H) | O(1) | ⏳ 尚未同步 |
| 🔴 生疏 | 272 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Closest Binary Search Tree Value II](https://leetcode.com/problems/closest-binary-search-tree-value-ii/) | 🔴 H | Binary Search Tree | [C++](problems/0272.md) | O(N) | O(H + K) | ⏳ 尚未同步 |
| 🔴 生疏 | 285 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Inorder Successor in BST](https://leetcode.com/problems/inorder-successor-in-bst/)<br>🏢G 3 | 🟡 M | Binary Search Tree | [C++](problems/0285.md) | O(H) | O(1) | ⏳ 尚未同步 |
| 🔴 生疏 | 298 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Binary Tree Longest Consecutive Sequence](https://leetcode.com/problems/binary-tree-longest-consecutive-sequence/) | 🟡 M | Tree Dfs Path | [C++](problems/0298.md) | O(N) | O(H) | ⏳ 尚未同步 |
| 🔴 生疏 | 314 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Binary Tree Vertical Order Traversal](https://leetcode.com/problems/binary-tree-vertical-order-traversal/)<br>🏢G 7 | 🟡 M | Tree Bfs Level Order | [C++](problems/0314.md) | O(N log N) | O(N) | ⏳ 尚未同步 |
| 🔴 生疏 | 333 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Largest BST Subtree](https://leetcode.com/problems/largest-bst-subtree/) | 🟡 M | Tree Dfs Global | [C++](problems/0333.md) | O(N) | O(H) | ⏳ 尚未同步 |
| 🔴 生疏 | 339 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Nested List Weight Sum](https://leetcode.com/problems/nested-list-weight-sum/)<br>🏢G 8 | 🟡 M | Tree Dfs Global | [C++](problems/0339.md) | O(N) | O(D) | ⏳ 尚未同步 |
| 🔴 生疏 | 364 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Nested List Weight Sum II](https://leetcode.com/problems/nested-list-weight-sum-ii/)<br>🏢G 3 | 🟡 M | Tree Dfs Global | [C++](problems/0364.md) | O(N) | O(D) | ⏳ 尚未同步 |
| 🔴 生疏 | 366 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Find Leaves of Binary Tree](https://leetcode.com/problems/find-leaves-of-binary-tree/)<br>🏢G 3 | 🟡 M | Tree Dfs Global | [C++](problems/0366.md) | O(N) | O(N) | ⏳ 尚未同步 |
| 🔴 生疏 | 421 | [Maximum XOR of Two Numbers in an Array](https://leetcode.com/problems/maximum-xor-of-two-numbers-in-an-array/)<br>🏢G 11 | 🟡 M | Trie | [C++](problems/0421.md) | O(N\*L) | O(N\*L) | ✅ 已同步官方解答 |
| 🔴 生疏 | 426 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Convert Binary Search Tree to Sorted Doubly Linked List](https://leetcode.com/problems/convert-binary-search-tree-to-sorted-doubly-linked-list/) | 🟡 M | Binary Search Tree | [C++](problems/0426.md) | O(N) | O(H) | ⏳ 尚未同步 |
| 🔴 生疏 | 428 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Serialize and Deserialize N-ary Tree](https://leetcode.com/problems/serialize-and-deserialize-n-ary-tree/)<br>🏢G 8 | 🔴 H | Tree Traversal | [C++](problems/0428.md) | O(N) | O(N) | ⏳ 尚未同步 |
| 🔴 生疏 | 431 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Encode N-ary Tree to Binary Tree](https://leetcode.com/problems/encode-n-ary-tree-to-binary-tree/) | 🔴 H | Tree Traversal | [C++](problems/0431.md) | O(N) | O(H) | ⏳ 尚未同步 |
| 🔴 生疏 | 437 | [Path Sum III](https://leetcode.com/problems/path-sum-iii/)<br>🏢G 3 | 🟡 M | Tree Dfs Global, DFS, Prefix Sum | [C++](problems/0437.md) | O(N) | O(H) |  |
| 🔴 生疏 | 510 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Inorder Successor in BST II](https://leetcode.com/problems/inorder-successor-in-bst-ii/)<br>🏢G 2 | 🟡 M | Binary Search Tree | [C++](problems/0510.md) | O(H) | O(1) | ⏳ 尚未同步 |
| 🔴 生疏 | 536 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Construct Binary Tree from String](https://leetcode.com/problems/construct-binary-tree-from-string/) | 🟡 M | Tree Traversal | [C++](problems/0536.md) | O(N) | O(H) | ⏳ 尚未同步 |
| 🔴 生疏 | 538 | [Convert BST to Greater Tree](https://leetcode.com/problems/convert-bst-to-greater-tree/)<br>🏢G 3 | 🟡 M | Tree Traversal, BST, Reverse In-order Traversal | [C++](problems/0538.md) | O(N) | O(H) |  |
| 🔴 生疏 | 545 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Boundary of Binary Tree](https://leetcode.com/problems/boundary-of-binary-tree/) | 🟡 M | Tree Traversal | [C++](problems/0545.md) | O(N) | O(H) | ⏳ 尚未同步 |
| 🔴 生疏 | 549 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Binary Tree Longest Consecutive Sequence II](https://leetcode.com/problems/binary-tree-longest-consecutive-sequence-ii/) | 🟡 M | Tree Dfs Global | [C++](problems/0549.md) | O(N) | O(H) | ⏳ 尚未同步 |
| 🔴 生疏 | 572 | [Subtree of Another Tree](https://leetcode.com/problems/subtree-of-another-tree)<br>🏢G 2 | 🟢 E | Tree Dfs Path | [C++](problems/0572.md) | O(N\*M) | O(H) |  |
| 🔴 生疏 | 588 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Design In-Memory File System](https://leetcode.com/problems/design-in-memory-file-system/)<br>🏢G 5 | 🔴 H | Trie | [C++](problems/0588.md) | O(路徑長度 + 目錄項目數) | O(總內容長度) | ⏳ 尚未同步 |
| 🔴 生疏 | 606 | [Construct String from Binary Tree](https://leetcode.com/problems/construct-string-from-binary-tree/) | 🟢 E | Tree Dfs Path | [C++](problems/0606.md) | O(N) | O(H) |  |
| 🔴 生疏 | 642 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Design Search Autocomplete System](https://leetcode.com/problems/design-search-autocomplete-system/)<br>🏢G 12 | 🔴 H | Trie | [C++](problems/0642.md) | O(符合前綴的句子數 log) | O(總字元數) | ⏳ 尚未同步 |
| 🔴 生疏 | 648 | [Replace Words](https://leetcode.com/problems/replace-words/)<br>🏢G 2 | 🟡 M | Trie | [C++](problems/0648.md) | O(N\*L+M\*K) | O(D\*L) |  |
| 🔴 生疏 | 652 | [Find Duplicate Subtrees](https://leetcode.com/problems/find-duplicate-subtrees/)<br>🏢G 8 | 🟡 M | Tree Dfs Global, DFS, Hash Table, Serialization | [C++](problems/0652.md) | O(N²) | O(N²) |  |
| 🔴 生疏 | 663 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Equal Tree Partition](https://leetcode.com/problems/equal-tree-partition/) | 🟡 M | Tree Dfs Global | [C++](problems/0663.md) | O(N) | O(N) | ⏳ 尚未同步 |
| 🔴 生疏 | 666 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Path Sum IV](https://leetcode.com/problems/path-sum-iv/) | 🟡 M | Tree Dfs Path | [C++](problems/0666.md) | O(N) | O(N) | ⏳ 尚未同步 |
| 🔴 生疏 | 687 | [Longest Univalue Path](https://leetcode.com/problems/longest-univalue-path/) | 🟡 M | Tree Dfs Global, DFS | [C++](problems/0687.md) | O(N) | O(H) |  |
| 🔴 生疏 | 742 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Closest Leaf in a Binary Tree](https://leetcode.com/problems/closest-leaf-in-a-binary-tree/) | 🟡 M | Tree Bfs Level Order | [C++](problems/0742.md) | O(N) | O(N) | ⏳ 尚未同步 |
| 🔴 生疏 | 776 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Split BST](https://leetcode.com/problems/split-bst/)<br>🏢G 2 | 🟡 M | Binary Search Tree | [C++](problems/0776.md) | O(H) | O(H) | ⏳ 尚未同步 |
| 🔴 生疏 | 863 | [All Nodes Distance K in Binary Tree](https://leetcode.com/problems/all-nodes-distance-k-in-binary-tree/)<br>🏢G 2 | 🟡 M | Tree Dfs Path, DFS, Hash Table | [C++](problems/0863.md) | O(N) | O(N) |  |
| 🔴 生疏 | 889 | [Construct Binary Tree from Preorder and Postorder Traversal](https://leetcode.com/problems/construct-binary-tree-from-preorder-and-postorder-traversal/)<br>🏢G 6 | 🟡 M | Tree Construction, Recursion | [C++](problems/0889.md) | O(N) | O(N) |  |
| 🔴 生疏 | 897 | [Increasing Order Search Tree](https://leetcode.com/problems/increasing-order-search-tree/)<br>🏢G 3 | 🟢 E | Tree Dfs Path, DFS, In-order | [C++](problems/0897.md) | O(N) | O(H) |  |
| 🔴 生疏 | 1008 | [Construct Binary Search Tree from Preorder Traversal](https://leetcode.com/problems/construct-binary-search-tree-from-preorder-traversal/)<br>🏢G 2 | 🟡 M | Binary Search Tree, BST, DFS | [C++](problems/1008.md) | O(N) | O(N) |  |
| 🔴 生疏 | 1038 | [Binary Search Tree to Greater Sum Tree](https://leetcode.com/problems/binary-search-tree-to-greater-sum-tree/)<br>🏢G 2 | 🟡 M | Binary Search Tree, BST | [C++](problems/1038.md) | O(N) | O(H) |  |
| 🔴 生疏 | 1120 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Maximum Average Subtree](https://leetcode.com/problems/maximum-average-subtree/) | 🟡 M | Tree Dfs Global | [C++](problems/1120.md) | O(N) | O(H) | ⏳ 尚未同步 |
| 🔴 生疏 | 1257 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Smallest Common Region](https://leetcode.com/problems/smallest-common-region/) | 🟡 M | Tree Dfs Path | [C++](problems/1257.md) | O(N) | O(N) | ⏳ 尚未同步 |
| 🔴 生疏 | 1273 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Delete Tree Nodes](https://leetcode.com/problems/delete-tree-nodes/) | 🟡 M | Tree Dfs Global | [C++](problems/1273.md) | O(N) | O(N) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1430 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Check If a String Is a Valid Sequence from Root to Leaves Path in a Binary Tree](https://leetcode.com/problems/check-if-a-string-is-a-valid-sequence-from-root-to-leaves-path-in-a-binary-tree/) | 🟡 M | Tree Dfs Path | [C++](problems/1430.md) | O(N) | O(H) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1485 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Clone Binary Tree With Random Pointer](https://leetcode.com/problems/clone-binary-tree-with-random-pointer/) | 🟡 M | Tree Dfs Global | [C++](problems/1485.md) | O(N) | O(N) | ⏳ 尚未同步 |
| 🔴 生疏 | 1506 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Find Root of N-Ary Tree](https://leetcode.com/problems/find-root-of-n-ary-tree/)<br>🏢G 2 | 🟡 M | Tree Traversal | [C++](problems/1506.md) | O(N) | O(1) | ⏳ 尚未同步 |
| 🔴 生疏 | 1516 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Move Sub-Tree of N-Ary Tree](https://leetcode.com/problems/move-sub-tree-of-n-ary-tree/) | 🔴 H | Tree Traversal | [C++](problems/1516.md) | O(N) | O(N) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1522 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Diameter of N-Ary Tree](https://leetcode.com/problems/diameter-of-n-ary-tree/) | 🟡 M | Tree Dfs Global | [C++](problems/1522.md) | O(N) | O(H) | ⏳ 尚未同步 |
| 🔴 生疏 | 1530 | [Number of Good Leaf Nodes Pairs](https://leetcode.com/problems/number-of-good-leaf-nodes-pairs/) | 🟡 M | Tree Dfs Global, DFS, Post-order | [C++](problems/1530.md) | O(N×D²) | O(H×D) |  |
| 🔴 生疏 | 1586 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Binary Search Tree Iterator II](https://leetcode.com/problems/binary-search-tree-iterator-ii/) | 🟡 M | Binary Search Tree | [C++](problems/1586.md) | O(1) | O(H + 已走訪個數) | ⏳ 尚未同步 |
| 🔴 生疏 | 1602 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Find Nearest Right Node in Binary Tree](https://leetcode.com/problems/find-nearest-right-node-in-binary-tree/) | 🟡 M | Tree Bfs Level Order | [C++](problems/1602.md) | O(N) | O(W) | ⏳ 尚未同步 |
| 🔴 生疏 | 1612 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Check If Two Expression Trees are Equivalent](https://leetcode.com/problems/check-if-two-expression-trees-are-equivalent/) | 🟡 M | Tree Dfs Global | [C++](problems/1612.md) | O(N) | O(H) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1644 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Lowest Common Ancestor of a Binary Tree II](https://leetcode.com/problems/lowest-common-ancestor-of-a-binary-tree-ii/) | 🟡 M | Tree Dfs Global | [C++](problems/1644.md) | O(N) | O(H) | ⏳ 尚未同步 |
| 🔴 生疏 | 1650 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Lowest Common Ancestor of a Binary Tree III](https://leetcode.com/problems/lowest-common-ancestor-of-a-binary-tree-iii/)<br>🏢G 5 | 🟡 M | Tree Dfs Path | [C++](problems/1650.md) | O(H) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1660 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Correct a Binary Tree](https://leetcode.com/problems/correct-a-binary-tree/) | 🟡 M | Tree Bfs Level Order | [C++](problems/1660.md) | O(N) | O(W) | ⏳ 尚未同步 |
| 🔴 生疏 | 1666 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Change the Root of a Binary Tree](https://leetcode.com/problems/change-the-root-of-a-binary-tree/) | 🟡 M | Tree Traversal | [C++](problems/1666.md) | O(H) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1676 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Lowest Common Ancestor of a Binary Tree IV](https://leetcode.com/problems/lowest-common-ancestor-of-a-binary-tree-iv/)<br>🏢G 2 | 🟡 M | Tree Dfs Path | [C++](problems/1676.md) | O(N) | O(H) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1740 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Find Distance in a Binary Tree](https://leetcode.com/problems/find-distance-in-a-binary-tree/) | 🟡 M | Tree Dfs Path | [C++](problems/1740.md) | O(N) | O(H) | ⏳ 尚未同步 |
| 🔴 生疏 | 1804 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Implement Trie II (Prefix Tree)](https://leetcode.com/problems/implement-trie-ii-prefix-tree/) | 🟡 M | Trie | [C++](problems/1804.md) | O(L) | O(總字元數) | ⏳ 尚未同步 |
| 🔴 生疏 | 1858 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Longest Word With All Prefixes](https://leetcode.com/problems/longest-word-with-all-prefixes/) | 🟡 M | Trie | [C++](problems/1858.md) | O(L) | O(L) | ⏳ 尚未同步 |
| 🔴 生疏 | 1902 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Depth of BST Given Insertion Order](https://leetcode.com/problems/depth-of-bst-given-insertion-order/) | 🟡 M | Binary Search Tree | [C++](problems/1902.md) | O(N log N) | O(N) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1973 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Count Nodes Equal to Sum of Descendants](https://leetcode.com/problems/count-nodes-equal-to-sum-of-descendants/) | 🟡 M | Tree Dfs Global | [C++](problems/1973.md) | O(N) | O(H) | ⏳ 尚未同步 |
| 🔴 生疏 | 2277 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Closest Node to Path in Tree](https://leetcode.com/problems/closest-node-to-path-in-tree/) | 🔴 H | Tree Dfs Path | [C++](problems/2277.md) | O(Q × N) | O(N) | ❌ 官方沒有解答 |
| 🟣 易忘 | 404 | [Sum of Left Leaves](https://leetcode.com/problems/sum-of-left-leaves)<br>🏢G 4 | 🟢 E | Tree Dfs Path | [C++](problems/0404.md) | O(N) | O(H) |  |
| 🟣 易忘 | 404 | [Sum of Left Leaves](https://leetcode.com/problems/sum-of-left-leaves)<br>🏢G 4 | 🟢 E | Tree Dfs Path | [C++](problems/0404.md) | O(n) | O(1) | ✅ 已同步官方解答 |
| 🟣 易忘 | 662 | [Maximum Width of Binary Tree](https://leetcode.com/problems/maximum-width-of-binary-tree/)<br>🏢G 2 | 🟡 M | Tree Bfs Level Order | [C++](problems/0662.md) | O(N) | O(W) | ✅ 已同步官方解答 |
| 🟣 易忘 | 1214 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Two Sum BSTs](https://leetcode.com/problems/two-sum-bsts/) | 🟡 M | Binary Search Tree | [C++](problems/1214.md) | O(N1 + N2) | O(H1 + H2) | ⏳ 尚未同步 |
| 🔵 鞏固中 | 98 | [Validate Binary Search Tree](https://leetcode.com/problems/validate-binary-search-tree/)<br>🏢G 8 | 🟡 M | Binary Search Tree | [C++](problems/0098.md) | O(N) | O(H) | ✅ 已同步官方解答 |
| 🔵 鞏固中 | 108 | [Convert Sorted Array to Binary Search Tree](https://leetcode.com/problems/convert-sorted-array-to-binary-search-tree)<br>🏢G 23 | 🟢 E | Binary Search Tree | [C++](problems/0108.md) | O(N) | O(logN) | ✅ 已同步官方解答 |
| 🔵 鞏固中 | 111 | [Minimum Depth of Binary Tree](https://leetcode.com/problems/minimum-depth-of-binary-tree)<br>🏢G 3 | 🟢 E | Tree Dfs Path | [C++](problems/0111.md) | O(N) | O(H) | ✅ 已同步官方解答 |
| 🔵 鞏固中 | 222 | [Count Complete Tree Nodes](https://leetcode.com/problems/count-complete-tree-nodes)<br>🏢G 3 | 🟢 E | Tree Dfs Path | [C++](problems/0222.md) | O(log²N) | O(logN) | ✅ 已同步官方解答 |
| 🔵 鞏固中 | 235 | [Lowest Common Ancestor of a Binary Search Tree](https://leetcode.com/problems/lowest-common-ancestor-of-a-binary-search-tree)<br>🏢G 3 | 🟢 E | Binary Search Tree | [C++](problems/0235.md) | O(H) | O(H) | ✅ 已同步官方解答 |
| 🔵 鞏固中 | 235 | [Lowest Common Ancestor of a Binary Search Tree](https://leetcode.com/problems/lowest-common-ancestor-of-a-binary-search-tree)<br>🏢G 3 | 🟢 E | Binary Search Tree | [C++](problems/0235.md) | O(H) | O(1) | ✅ 已同步官方解答 |
| 🔵 鞏固中 | 236 | [Lowest Common Ancestor of a Binary Tree](https://leetcode.com/problems/lowest-common-ancestor-of-a-binary-tree)<br>🏢G 4 | 🟡 M | Tree Dfs Path | [C++](problems/0236.md) | O(N) | O(H) | ✅ 已同步官方解答 |
| 🔵 鞏固中 | 513 | [Find Bottom Left Tree Value](https://leetcode.com/problems/find-bottom-left-tree-value)<br>🏢G 3 | 🟡 M | Tree Bfs Level Order | [C++](problems/0513.md) | O(N) | O(W) | ✅ 已同步官方解答 |
| 🔵 鞏固中 | 1469 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Find All The Lonely Nodes](https://leetcode.com/problems/find-all-the-lonely-nodes/) | 🟢 E | Tree Dfs Path | [C++](problems/1469.md) | O(N) | O(H) | ⏳ 尚未同步 |
| 🔵 鞏固中 | 1490 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Clone N-ary Tree](https://leetcode.com/problems/clone-n-ary-tree/) | 🟡 M | Tree Construction | [C++](problems/1490.md) | O(N) | O(H) | ✅ 已同步官方解答 |
| 🟤 準熟練 | 404 | [Sum of Left Leaves](https://leetcode.com/problems/sum-of-left-leaves)<br>🏢G 4 | 🟢 E | Tree Bfs Level Order | [C++](problems/0404.md) | O(N) | O(W) | ✅ 已同步官方解答 |
| 🟤 準熟練 | 653 | [Two Sum IV - Input is a BST](https://leetcode.com/problems/two-sum-iv-input-is-a-bst)<br>🏢G 3 | 🟢 E | Binary Search Tree | [C++](problems/0653.md) | O(N) | O(N) |  |
| ⚫ 背誦 | 94 | [Binary Tree Inorder Traversal](https://leetcode.com/problems/binary-tree-inorder-traversal)<br>🏢G 3 | 🟢 E | Tree Traversal | [C++](problems/0094.md) | O(N) | O(H) | ✅ 已同步官方解答 |
| ⚫ 背誦 | 110 | [Balanced Binary Tree](https://leetcode.com/problems/balanced-binary-tree/)<br>🏢G 5 | 🟢 E | Tree Dfs Path | [C++](problems/0110.md) | O(n) | O(h) | ✅ 已同步官方解答 |
| ⚫ 背誦 | 129 | [Sum Root to Leaf Numbers](https://leetcode.com/problems/sum-root-to-leaf-numbers)<br>🏢G 14 | 🟡 M | Tree Dfs Path | [C++](problems/0129.md) | O(n) | O(1) | ✅ 已同步官方解答 |
| ⚫ 背誦 | 144 | [Binary Tree Preorder Traversal](https://leetcode.com/problems/binary-tree-preorder-traversal)<br>🏢G 14 | 🟢 E | Tree Traversal | [C++](problems/0144.md) | O(N) | O(H) | ✅ 已同步官方解答 |
| ⚫ 背誦 | 144 | [Binary Tree Preorder Traversal](https://leetcode.com/problems/binary-tree-preorder-traversal)<br>🏢G 14 | 🟢 E | Tree Traversal | [C++](problems/0144.md) | O(N) | O(H) | ✅ 已同步官方解答 |
| ⚫ 背誦 | 145 | [Binary Tree Postorder Traversal](https://leetcode.com/problems/binary-tree-postorder-traversal)<br>🏢G 6 | 🟢 E | Tree Traversal | [C++](problems/0145.md) | O(N) | O(H) | ✅ 已同步官方解答 |
| ⚫ 背誦 | 513 | [Find Bottom Left Tree Value](https://leetcode.com/problems/find-bottom-left-tree-value)<br>🏢G 3 | 🟡 M | Tree Dfs Path | [C++](problems/0513.md) | O(n) | O(n) | ✅ 已同步官方解答 |
| ⚫ 背誦 | 653 | [Two Sum IV - Input is a BST](https://leetcode.com/problems/two-sum-iv-input-is-a-bst)<br>🏢G 3 | 🟢 E | Binary Search Tree | [C++](problems/0653.md) | O(n) | O(n) |  |

<a id="review-binary-search"></a>
#### 🔍 Binary Search（50）

| 分類 | # | 題目 | 難度 | 標籤 | 解法檔案 | 時間 | 空間 | 官方解答 |
| --- | --- | --- | --- | --- | --- | --- | --- | --- |
| 🟠 再練習 | 69 | [Sqrt(x)](https://leetcode.com/problems/sqrtx/)<br>🏢G 6 | 🟢 E | Binary Search | [C++](problems/0069.md) | O(logN) | O(1) | ✅ 已同步官方解答 |
| 🟠 再練習 | 1060 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Missing Element in Sorted Array](https://leetcode.com/problems/missing-element-in-sorted-array/)<br>🏢G 2 | 🟡 M | Binary Search Find Left Bound | [C++](problems/1060.md) | O(log N) | O(1) | ✅ 已同步官方解答 |
| 🟠 再練習 | 1064 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Fixed Point](https://leetcode.com/problems/fixed-point/) | 🟢 E | Binary Search Find Left Bound | [C++](problems/1064.md) | O(log N) | O(1) | ✅ 已同步官方解答 |
| 🔴 生疏 | 4 | [Median of Two Sorted Arrays](https://leetcode.com/problems/median-of-two-sorted-arrays/)<br>🏢G 19 | 🔴 H | Binary Search | [C++](problems/0004.md) | O(log(min(M,N))) | O(1) |  |
| 🔴 生疏 | 33 | [Search in Rotated Sorted Array](https://leetcode.com/problems/search-in-rotated-sorted-array)<br>🏢G 6 | 🟡 M | Binary Search, Binary Search | [C++](problems/0033.md) | O(logN) | O(1) |  |
| 🔴 生疏 | 81 | [Search in Rotated Sorted Array II](https://leetcode.com/problems/search-in-rotated-sorted-array-ii)<br>🏢G 3 | 🟡 M | Binary Search | [C++](problems/0081.md) | O(N) | O(1) |  |
| 🔴 生疏 | 154 | [Find Minimum in Rotated Sorted Array II](https://leetcode.com/problems/find-minimum-in-rotated-sorted-array-ii)<br>🏢G 3 | 🔴 H | Binary Search | [C++](problems/0154.md) | O(N) | O(1) |  |
| 🔴 生疏 | 162 | [Find Peak Element](https://leetcode.com/problems/find-peak-element)<br>🏢G 3 | 🟡 M | Binary Search Find Left Bound | [C++](problems/0162.md) | O(logN) | O(1) |  |
| 🔴 生疏 | 220 | [Contains Duplicate III](https://leetcode.com/problems/contains-duplicate-iii/)<br>🏢G 3 | 🔴 H | Sliding Window, Ordered Map, Bucket | [C++](problems/0220.md) | O(Nlog(min(N,K))) | O(min(N,K)) |  |
| 🔴 生疏 | 275 | [H-Index II](https://leetcode.com/problems/h-index-ii/)<br>🏢G 2 | 🟡 M | Binary Search Find Right Bound | [C++](problems/0275.md) | O(log N) | O(1) |  |
| 🔴 生疏 | 300 | [Longest Increasing Subsequence](https://leetcode.com/problems/longest-increasing-subsequence)<br>🏢G 3 | 🟡 M | Binary Search Build In, Binary Search | [C++](problems/0300.md) | O(NlogN) | O(N) |  |
| 🔴 生疏 | 302 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Smallest Rectangle Enclosing Black Pixels](https://leetcode.com/problems/smallest-rectangle-enclosing-black-pixels/)<br>🏢G 3 | 🔴 H | Binary Search | [C++](problems/0302.md) | O(M × log N + N × log M) | O(1) | ⏳ 尚未同步 |
| 🔴 生疏 | 378 | [Kth Smallest Element in a Sorted Matrix](https://leetcode.com/problems/kth-smallest-element-in-a-sorted-matrix/)<br>🏢G 7 | 🟡 M | Binary Search, Matrix | [C++](problems/0378.md) | O(Nlog(max-min)) | O(1) |  |
| 🔴 生疏 | 441 | [Arranging Coins](https://leetcode.com/problems/arranging-coins/)<br>🏢G 2 | 🟢 E | Binary Search | [C++](problems/0441.md) | O(logN) | O(1) | ✅ 已同步官方解答 |
| 🔴 生疏 | 611 | [Valid Triangle Number](https://leetcode.com/problems/valid-triangle-number/)<br>🏢G 7 | 🟡 M | Binary Search Find Right Bound | [C++](problems/0611.md) | O(N²logN) | O(1) |  |
| 🔴 生疏 | 644 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Maximum Average Subarray II](https://leetcode.com/problems/maximum-average-subarray-ii/) | 🔴 H | Binary Search On Answer | [C++](problems/0644.md) | O(N × log((Max - Min) / ε)) | O(1) | ⏳ 尚未同步 |
| 🔴 生疏 | 702 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Search in a Sorted Array of Unknown Size](https://leetcode.com/problems/search-in-a-sorted-array-of-unknown-size/)<br>🏢G 2 | 🟡 M | Binary Search Find Left Bound | [C++](problems/0702.md) | O(log T) | O(1) | ✅ 已同步官方解答 |
| 🔴 生疏 | 774 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Minimize Max Distance to Gas Station](https://leetcode.com/problems/minimize-max-distance-to-gas-station/)<br>🏢G 2 | 🔴 H | Binary Search On Answer | [C++](problems/0774.md) | O(N × log(Max / ε)) | O(1) | ⏳ 尚未同步 |
| 🔴 生疏 | 786 | [K-th Smallest Prime Fraction](https://leetcode.com/problems/k-th-smallest-prime-fraction/) | 🟡 M | Binary Search | [C++](problems/0786.md) | O(N log(1/ε)) | O(1) |  |
| 🔴 生疏 | 1062 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Longest Repeating Substring](https://leetcode.com/problems/longest-repeating-substring/)<br>🏢G 2 | 🟡 M | Binary Search Find Left Bound | [C++](problems/1062.md) | O(N² log N) | O(N) | ✅ 已同步官方解答 |
| 🔴 生疏 | 1170 | [Compare Strings by Frequency](https://leetcode.com/problems/compare-strings-by-frequency-of-the-smallest-character/) | 🟡 M | Sorting, Binary Search | [C++](problems/1170.md) | O(NlogN+MlogN) | O(N) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1201 | [Ugly Number III](https://leetcode.com/problems/ugly-number-iii/)<br>🏢G 2 | 🟡 M | Binary Search | [C++](problems/1201.md) | O(log(2E9)) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1231 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Divide Chocolate](https://leetcode.com/problems/divide-chocolate/) | 🔴 H | Binary Search On Answer | [C++](problems/1231.md) | O(N × log(Sum)) | O(1) | ⏳ 尚未同步 |
| 🔴 生疏 | 1274 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Number of Ships in a Rectangle](https://leetcode.com/problems/number-of-ships-in-a-rectangle/) | 🔴 H | Binary Search | [C++](problems/1274.md) | O(S × log(Size)) | O(log(Size)) | ⏳ 尚未同步 |
| 🔴 生疏 | 1533 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Find the Index of the Large Integer](https://leetcode.com/problems/find-the-index-of-the-large-integer/) | 🟡 M | Binary Search | [C++](problems/1533.md) | O(log N) | O(1) | ⏳ 尚未同步 |
| 🔴 生疏 | 1539 | [Kth Missing Positive Number](https://leetcode.com/problems/kth-missing-positive-number)<br>🏢G 4 | 🟢 E | Binary Search Find Right Bound | [C++](problems/1539.md) | O(logN) | O(1) |  |
| 🔴 生疏 | 1618 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Maximum Font to Fit a Sentence in a Screen](https://leetcode.com/problems/maximum-font-to-fit-a-sentence-in-a-screen/) | 🟡 M | Binary Search On Answer | [C++](problems/1618.md) | O(L × log F) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1818 | [Minimum Absolute Sum Difference](https://leetcode.com/problems/minimum-absolute-sum-difference/) | 🟡 M | Binary Search, Greedy | [C++](problems/1818.md) | O(NlogN) | O(N) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1891 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Cutting Ribbons](https://leetcode.com/problems/cutting-ribbons/)<br>🏢G 2 | 🟡 M | Binary Search On Answer | [C++](problems/1891.md) | O(N × log Max) | O(1) | ⏳ 尚未同步 |
| 🔴 生疏 | 1918 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Kth Smallest Subarray Sum](https://leetcode.com/problems/kth-smallest-subarray-sum/) | 🟡 M | Binary Search On Answer | [C++](problems/1918.md) | O(N × log Sum) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1930 | [Unique Length-3 Palindromic Subsequences](https://leetcode.com/problems/unique-length-3-palindromic-subsequences/)<br>🏢G 11 | 🟡 M | Binary Search Build In, Hash | [C++](problems/1930.md) | O(N) | O(1) |  |
| 🔴 生疏 | 2137 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Pour Water Between Buckets to Make Water Levels Equal](https://leetcode.com/problems/pour-water-between-buckets-to-make-water-levels-equal/) | 🟡 M | Binary Search On Answer | [C++](problems/2137.md) | O(N × log(Max / ε)) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 2195 | [Append K Integers With Minimal Sum](https://leetcode.com/problems/append-k-integers-with-minimal-sum/) | 🟡 M | Binary Search On Answer, Binary Search | [C++](problems/2195.md) | O(NlogN) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 2476 | [Closest Nodes Queries in a Binary Search Tree](https://leetcode.com/problems/closest-nodes-queries-in-a-binary-search-tree/)<br>🏢G 2 | 🟡 M | BST, Binary Search | [C++](problems/2476.md) | O(N+QlogN) | O(N) | ❌ 官方沒有解答 |
| 🟣 易忘 | 1150 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Check If a Number Is Majority Element in a Sorted Array](https://leetcode.com/problems/check-if-a-number-is-majority-element-in-a-sorted-array/) | 🟢 E | Binary Search Build In | [C++](problems/1150.md) | O(log N) | O(1) | ✅ 已同步官方解答 |
| 🟣 易忘 | 1228 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Missing Number In Arithmetic Progression](https://leetcode.com/problems/missing-number-in-arithmetic-progression/) | 🟢 E | Binary Search Find Left Bound | [C++](problems/1228.md) | O(log N) | O(1) | ⏳ 尚未同步 |
| 🟣 易忘 | 1351 | [Count Negative Numbers in a Sorted Matrix](https://leetcode.com/problems/count-negative-numbers-in-a-sorted-matrix/)<br>🏢G 8 | 🟢 E | Binary Search Find Left Bound | [C++](problems/1351.md) | O(R\*logC) | O(1) | ✅ 已同步官方解答 |
| 🔵 鞏固中 | 34 | [Find First and Last Position of Element in Sorted Array](https://leetcode.com/problems/find-first-and-last-position-of-element-in-sorted-array)<br>🏢G 7 | 🟡 M | Binary Search Build In | [C++](problems/0034.md) | O(logN) | O(1) |  |
| 🔵 鞏固中 | 34 | [Find First and Last Position of Element in Sorted Array](https://leetcode.com/problems/find-first-and-last-position-of-element-in-sorted-array)<br>🏢G 7 | 🟡 M | Binary Search Build In | [C++](problems/0034.md) | O(logN) | O(logN) | ✅ 已同步官方解答 |
| 🔵 鞏固中 | 153 | [Find Minimum in Rotated Sorted Array](https://leetcode.com/problems/find-minimum-in-rotated-sorted-array/)<br>🏢G 4 | 🟡 M | Binary Search Find Left Bound | [C++](problems/0153.md) | O(logN) | O(1) | ✅ 已同步官方解答 |
| 🔵 鞏固中 | 278 | [First Bad Version](https://leetcode.com/problems/first-bad-version/)<br>🏢G 6 | 🟢 E | Binary Search Find Left Bound | [C++](problems/0278.md) | O(logN) | O(1) | ✅ 已同步官方解答 |
| 🔵 鞏固中 | 367 | [Valid Perfect Square](https://leetcode.com/problems/valid-perfect-square/)<br>🏢G 2 | 🟢 E | Binary Search | [C++](problems/0367.md) | O(logN) | O(1) | ✅ 已同步官方解答 |
| 🔵 鞏固中 | 540 | [Single Element in a Sorted Array](https://leetcode.com/problems/single-element-in-a-sorted-array)<br>🏢G 10 | 🟡 M | Binary Search | [C++](problems/0540.md) | O(logN) | O(1) | ✅ 已同步官方解答 |
| 🔵 鞏固中 | 704 | [Binary Search](https://leetcode.com/problems/binary-search/)<br>🏢G 6 | 🟢 E | Binary Search Build In | [C++](problems/0704.md) | O(log N) | O(1) | ✅ 已同步官方解答 |
| 🔵 鞏固中 | 704 | [Binary Search](https://leetcode.com/problems/binary-search/)<br>🏢G 6 | 🟢 E | Binary Search | [C++](problems/0704.md) | O(log N) | O(1) | ✅ 已同步官方解答 |
| 🔵 鞏固中 | 744 | [Find Smallest Letter Greater Than Target](https://leetcode.com/problems/find-smallest-letter-greater-than-target)<br>🏢G 7 | 🟢 E | Binary Search Build In | [C++](problems/0744.md) | O(logN) | O(1) | ✅ 已同步官方解答 |
| 🔵 鞏固中 | 852 | [Peak Index in a Mountain Array](https://leetcode.com/problems/peak-index-in-a-mountain-array)<br>🏢G 38 | 🟡 M | Binary Search Find Left Bound | [C++](problems/0852.md) | O(logN) | O(1) | ✅ 已同步官方解答 |
| 🔵 鞏固中 | 1351 | [Count Negative Numbers in a Sorted Matrix](https://leetcode.com/problems/count-negative-numbers-in-a-sorted-matrix/)<br>🏢G 8 | 🟢 E | Binary Search Build In | [C++](problems/1351.md) | O(RlogC) | O(1) | ✅ 已同步官方解答 |
| 🔵 鞏固中 | 2529 | [Maximum Count of Positive Integer and Negative Integer](https://leetcode.com/problems/maximum-count-of-positive-integer-and-negative-integer)<br>🏢G 4 | 🟢 E | Binary Search Find Left Bound | [C++](problems/2529.md) | O(logN) | O(1) | ✅ 已同步官方解答 |
| ⚫ 背誦 | 222 | [Count Complete Tree Nodes](https://leetcode.com/problems/count-complete-tree-nodes)<br>🏢G 3 | 🟢 E | Binary Search | [C++](problems/0222.md) | O(log²N) | O(1) | ✅ 已同步官方解答 |

<a id="review-linked-list"></a>
#### ⛓️ Linked List（28）

| 分類 | # | 題目 | 難度 | 標籤 | 解法檔案 | 時間 | 空間 | 官方解答 |
| --- | --- | --- | --- | --- | --- | --- | --- | --- |
| 🟠 再練習 | 24 | [Swap Nodes in Pairs](https://leetcode.com/problems/swap-nodes-in-pairs)<br>🏢G 3 | 🟡 M | Linked List | [C++](problems/0024.md) | O(N) | O(N) | ✅ 已同步官方解答 |
| 🟠 再練習 | 83 | [Remove Duplicates from Sorted List](https://leetcode.com/problems/remove-duplicates-from-sorted-list)<br>🏢G 3 | 🟢 E | Linked List | [C++](problems/0083.md) | O(N) | O(1) | ✅ 已同步官方解答 |
| 🟠 再練習 | 160 | [Intersection of Two Linked Lists](https://leetcode.com/problems/intersection-of-two-linked-lists)<br>🏢G 31 | 🟢 E | Linked List | [C++](problems/0160.md) | O(M + N) | O(1) | ✅ 已同步官方解答 |
| 🟠 再練習 | 369 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Plus One Linked List](https://leetcode.com/problems/plus-one-linked-list/) | 🟡 M | Linked List | [C++](problems/0369.md) | O(N) | O(1) | ✅ 已同步官方解答 |
| 🟠 再練習 | 708 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Insert into a Sorted Circular Linked List](https://leetcode.com/problems/insert-into-a-sorted-circular-linked-list/)<br>🏢G 3 | 🟡 M | Linked List Circular | [C++](problems/0708.md) | O(N) | O(1) | ✅ 已同步官方解答 |
| 🟠 再練習 | 2181 | [Merge Nodes in Between Zeros](https://leetcode.com/problems/merge-nodes-in-between-zeros/)<br>🏢G 2 | 🟡 M | Linked List | [C++](problems/2181.md) | O(N) | O(1) | ✅ 已同步官方解答 |
| 🔴 生疏 | 21 | [Merge Two Sorted Lists](https://leetcode.com/problems/merge-two-sorted-lists/)<br>🏢G 6 | 🟢 E | Linked List | [C++](problems/0021.md) | O(N+M) | O(1) |  |
| 🔴 生疏 | 25 | [Reverse Nodes in k-Group](https://leetcode.com/problems/reverse-nodes-in-k-group/)<br>🏢G 9 | 🔴 H | Linked List | [C++](problems/0025.md) | O(N) | O(1) |  |
| 🔴 生疏 | 61 | [Rotate List](https://leetcode.com/problems/rotate-list)<br>🏢G 3 | 🟡 M | Linked List, Two Pointers | [C++](problems/0061.md) | O(N) | O(1) |  |
| 🔴 生疏 | 82 | [Remove Duplicates from Sorted List II](https://leetcode.com/problems/remove-duplicates-from-sorted-list-ii)<br>🏢G 3 | 🟡 M | Linked List, Two Pointers | [C++](problems/0082.md) | O(N) | O(1) |  |
| 🔴 生疏 | 92 | [Reverse Linked List II](https://leetcode.com/problems/reverse-linked-list-ii)<br>🏢G 3 | 🟡 M | Linked List | [C++](problems/0092.md) | O(N) | O(1) |  |
| 🔴 生疏 | 143 | [Reorder List](https://leetcode.com/problems/reorder-list/)<br>🏢G 9 | 🟡 M | Linked List | [C++](problems/0143.md) | O(N) | O(1) |  |
| 🔴 生疏 | 203 | [Remove Linked List Elements](https://leetcode.com/problems/remove-linked-list-elements)<br>🏢G 4 | 🟢 E | Linked List | [C++](problems/0203.md) | O(N) | O(1) |  |
| 🔴 生疏 | 206 | [Reverse Linked List](https://leetcode.com/problems/reverse-linked-list)<br>🏢G 3 | 🟢 E | Linked List | [C++](problems/0206.md) | O(N) | O(1) |  |
| 🔴 生疏 | 234 | [Palindrome Linked List](https://leetcode.com/problems/palindrome-linked-list)<br>🏢G 4 | 🟢 E | Linked List, Two Pointers, Vector | [C++](problems/0234.md) | O(N) | O(N) |  |
| 🔴 生疏 | 234 | [Palindrome Linked List](https://leetcode.com/problems/palindrome-linked-list)<br>🏢G 4 | 🟢 E | Linked List | [C++](problems/0234.md) |  |  |  |
| 🔴 生疏 | 237 | [Delete Node in a Linked List](https://leetcode.com/problems/delete-node-in-a-linked-list)<br>🏢G 2 | 🟢 E | Linked List | [C++](problems/0237.md) | O(1) | O(1) |  |
| 🔴 生疏 | 1290 | [Convert Binary Number in a Linked List to Integer](https://leetcode.com/problems/convert-binary-number-in-a-linked-list-to-integer/)<br>🏢G 9 | 🟢 E | Linked List, Bit Manipulation | [C++](problems/1290.md) | O(N) | O(1) |  |
| 🔴 生疏 | 1474 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Delete N Nodes After M Nodes of a Linked List](https://leetcode.com/problems/delete-n-nodes-after-m-nodes-of-a-linked-list/) | 🟢 E | Linked List | [C++](problems/1474.md) | O(L) | O(1) | ⏳ 尚未同步 |
| 🔴 生疏 | 1721 | [Swapping Nodes in a Linked List](https://leetcode.com/problems/swapping-nodes-in-a-linked-list)<br>🏢G 2 | 🟡 M | Linked List | [C++](problems/1721.md) | O(N) | O(1) |  |
| 🔴 生疏 | 1721 | [Swapping Nodes in a Linked List](https://leetcode.com/problems/swapping-nodes-in-a-linked-list)<br>🏢G 2 | 🟡 M | Linked List | [C++](problems/1721.md) | O(N) | O(1) |  |
| 🔴 生疏 | 2487 | [Remove Nodes From Linked List](https://leetcode.com/problems/remove-nodes-from-linked-list/)<br>🏢G 2 | 🟡 M | Linked List, Monotonic Stack, Recursion | [C++](problems/2487.md) | O(N) | O(N) |  |
| 🟣 易忘 | 24 | [Swap Nodes in Pairs](https://leetcode.com/problems/swap-nodes-in-pairs)<br>🏢G 3 | 🟡 M | Linked List | [C++](problems/0024.md) | O(N) | O(1) | ✅ 已同步官方解答 |
| 🟣 易忘 | 1634 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Add Two Polynomials Represented as Linked Lists](https://leetcode.com/problems/add-two-polynomials-represented-as-linked-lists/) | 🟡 M | Linked List | [C++](problems/1634.md) | O(M + N) | O(1) | ✅ 已同步官方解答 |
| 🟣 易忘 | 2046 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Sort Linked List Already Sorted Using Absolute Values](https://leetcode.com/problems/sort-linked-list-already-sorted-using-absolute-values/) | 🟡 M | Linked List | [C++](problems/2046.md) | O(N) | O(1) | ❌ 官方沒有解答 |
| 🔵 鞏固中 | 2 | [Add Two Numbers](https://leetcode.com/problems/add-two-numbers)<br>🏢G 25 | 🟡 M | Linked List | [C++](problems/0002.md) | O(max(N,M)) | O(max(N,M)) |  |
| 🔵 鞏固中 | 1265 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Print Immutable Linked List in Reverse](https://leetcode.com/problems/print-immutable-linked-list-in-reverse/) | 🟡 M | Linked List | [C++](problems/1265.md) | O(N) | O(N) | ✅ 已同步官方解答 |
| 🟤 準熟練 | 2130 | [Maximum Twin Sum of a Linked List](https://leetcode.com/problems/maximum-twin-sum-of-a-linked-list/)<br>🏢G 8 | 🟡 M | Linked List | [C++](problems/2130.md) | O(N) | O(1) | ✅ 已同步官方解答 |

<a id="review-pointers"></a>
#### 👥 Pointers（50）

| 分類 | # | 題目 | 難度 | 標籤 | 解法檔案 | 時間 | 空間 | 官方解答 |
| --- | --- | --- | --- | --- | --- | --- | --- | --- |
| 🟠 再練習 | 11 | [Container With Most Water](https://leetcode.com/problems/container-with-most-water)<br>🏢G 13 | 🟡 M | Two Pointers Opposite | [C++](problems/0011.md) | O(N) | O(1) |  |
| 🟠 再練習 | 19 | [Remove Nth Node From End of List](https://leetcode.com/problems/remove-nth-node-from-end-of-list)<br>🏢G 5 | 🟡 M | Fast Slow Pointers | [C++](problems/0019.md) | O(N) | O(1) | ✅ 已同步官方解答 |
| 🟠 再練習 | 26 | [Remove Duplicates from Sorted Array](https://leetcode.com/problems/remove-duplicates-from-sorted-array/)<br>🏢G 9 | 🟢 E | Fast Slow Pointers | [C++](problems/0026.md) | O(N) | O(1) | 🌟 優於官方解答 |
| 🟠 再練習 | 75 | [Sort Colors](https://leetcode.com/problems/sort-colors)<br>🏢G 2 | 🟡 M | Two Pointers Partition | [C++](problems/0075.md) | O(N) | O(1) | ✅ 已同步官方解答 |
| 🟠 再練習 | 86 | [Partition List](https://leetcode.com/problems/partition-list/)<br>🏢G 3 | 🟡 M | Linked List | [C++](problems/0086.md) | O(N) | O(1) | ✅ 已同步官方解答 |
| 🟠 再練習 | 160 | [Intersection of Two Linked Lists](https://leetcode.com/problems/intersection-of-two-linked-lists)<br>🏢G 31 | 🟢 E | Two Pointers Other | [C++](problems/0160.md) | O(N+M) | O(1) | ✅ 已同步官方解答 |
| 🟠 再練習 | 259 [🔒](https://smartcsie.github.io/leetcode/premium/) | [3Sum Smaller](https://leetcode.com/problems/3sum-smaller/)<br>🏢G 2 | 🟡 M | Two Pointers Opposite | [C++](problems/0259.md) | O(N^2) | O(1) | ✅ 已同步官方解答 |
| 🟠 再練習 | 328 | [Odd Even Linked List](https://leetcode.com/problems/odd-even-linked-list/)<br>🏢G 2 | 🟡 M | Two Pointers Same | [C++](problems/0328.md) | O(N) | O(1) | ✅ 已同步官方解答 |
| 🟠 再練習 | 1750 | [Minimum Length of String After Deleting Similar Ends](https://leetcode.com/problems/minimum-length-of-string-after-deleting-similar-ends) | 🟡 M | Two Pointers Opposite | [C++](problems/1750.md) | O(N) | O(1) | ✅ 已同步官方解答 |
| 🟠 再練習 | 1957 | [Delete Characters...](https://leetcode.com/problems/delete-characters-to-make-fancy-string/)<br>🏢G 6 | 🟢 E | Two Pointers Same | [C++](problems/1957.md) | O(n) | O(1) | ✅ 已同步官方解答 |
| 🟠 再練習 | 2460 | [Apply Operations to an Array](https://leetcode.com/problems/apply-operations-to-an-array)<br>🏢G 5 | 🟢 E | Fast Slow Pointers | [C++](problems/2460.md) | O(N) | O(1) |  |
| 🟠 再練習 | 2570 | [Merge Two 2D Arrays by Summing Values](https://leetcode.com/problems/merge-two-2d-arrays-by-summing-values/)<br>🏢G 4 | 🟢 E | Two Pointers Same | [C++](problems/2570.md) | O(m + n) | O(1) | ✅ 已同步官方解答 |
| 🟠 再練習 | 2864 | [Maximum Odd Binary Number](https://leetcode.com/problems/maximum-odd-binary-number/)<br>🏢G 3 | 🟢 E | Fast Slow Pointers | [C++](problems/2864.md) | O(N) | O(1) | 🌟 優於官方解答 |
| 🟠 再練習 | 3637 | [Trionic Array I](https://leetcode.com/problems/trionic-array-i/)<br>🏢G 9 | 🟢 E | Two Pointers Same | [C++](problems/3637.md) | O(N) | O(1) | ✅ 已同步官方解答 |
| 🟠 再練習 | 3940 | [Limit Occurrences in Sorted Array](https://leetcode.com/problems/limit-occurrences-in-sorted-array/) | 🟢 E | Two Pointers Same | [C++](problems/3940.md) | O(N) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 4 | [Median of Two Sorted Arrays](https://leetcode.com/problems/median-of-two-sorted-arrays/)<br>🏢G 19 | 🔴 H | Two Pointers Same | [C++](problems/0004.md) | O(log(M+N)) | O(1) |  |
| 🔴 生疏 | 5 | [Longest Palindromic Substring](https://leetcode.com/problems/longest-palindromic-substring/)<br>🏢G 16 | 🟡 M | Two Pointers Center Expansion, Expand Around Center, Two Pointers | [C++](problems/0005.md) | O(N²) | O(1) |  |
| 🔴 生疏 | 15 | [3Sum](https://leetcode.com/problems/3sum)<br>🏢G 22 | 🟡 M | Two Pointers Opposite, Two Pointers, Sorting | [C++](problems/0015.md) | O(N²) | O(logN) |  |
| 🔴 生疏 | 16 | [3Sum Closest](https://leetcode.com/problems/3sum-closest)<br>🏢G 2 | 🟡 M | Array, Two Pointers, Sorting | [C++](problems/0016.md) | O(N²) | O(1) |  |
| 🔴 生疏 | 18 | [4Sum](https://leetcode.com/problems/4sum/)<br>🏢G 5 | 🟡 M | Two Pointers Opposite, Two Pointers | [C++](problems/0018.md) | O(N³) | O(1) |  |
| 🔴 生疏 | 31 | [Next Permutation](https://leetcode.com/problems/next-permutation/)<br>🏢G 9 | 🟡 M | Array, Two Pointers | [C++](problems/0031.md) | O(N) | O(1) |  |
| 🔴 生疏 | 142 | [Linked List Cycle II](https://leetcode.com/problems/linked-list-cycle-ii)<br>🏢G 2 | 🟡 M | Linked List, Fast-Slow Pointers | [C++](problems/0142.md) | O(N) | O(1) |  |
| 🔴 生疏 | 228 | [Summary Ranges](https://leetcode.com/problems/summary-ranges)<br>🏢G 2 | 🟢 E | Array, Two Pointers | [C++](problems/0228.md) | O(N) | O(1) |  |
| 🔴 生疏 | 360 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Sort Transformed Array](https://leetcode.com/problems/sort-transformed-array/)<br>🏢G 3 | 🟡 M | Two Pointers Other | [C++](problems/0360.md) | O(N) | O(N) | ⏳ 尚未同步 |
| 🔴 生疏 | 408 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Valid Word Abbreviation](https://leetcode.com/problems/valid-word-abbreviation/)<br>🏢G 6 | 🟢 E | Two Pointers Other | [C++](problems/0408.md) | O(N + M) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 443 | [String Compression](https://leetcode.com/problems/string-compression/)<br>🏢G 2 | 🟡 M | Two Pointers | [C++](problems/0443.md) | O(N) | O(1) |  |
| 🔴 生疏 | 611 | [Valid Triangle Number](https://leetcode.com/problems/valid-triangle-number/)<br>🏢G 7 | 🟡 M | Two Pointers Opposite | [C++](problems/0611.md) | O(N²) | O(1) |  |
| 🔴 生疏 | 647 | [Palindromic Substrings](https://leetcode.com/problems/palindromic-substrings/)<br>🏢G 17 | 🟡 M | Two Pointers Center Expansion, DP | [C++](problems/0647.md) | O(N²) | O(N²) |  |
| 🔴 生疏 | 680 | [Valid Palindrome II](https://leetcode.com/problems/valid-palindrome-ii/)<br>🏢G 6 | 🟢 E | Two Pointers Opposite | [C++](problems/0680.md) | O(N) | O(1) |  |
| 🔴 生疏 | 777 | [Swap Adjacent in LR String](https://leetcode.com/problems/swap-adjacent-in-lr-string/)<br>🏢G 7 | 🟡 M | Two Pointers Same, Two Pointers | [C++](problems/0777.md) | O(N) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1089 | [Duplicate Zeros](https://leetcode.com/problems/duplicate-zeros)<br>🏢G 2 | 🟢 E | Array, Two Pointers | [C++](problems/1089.md) | O(N) | O(1) |  |
| 🔴 生疏 | 1229 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Meeting Scheduler](https://leetcode.com/problems/meeting-scheduler/)<br>🏢G 6 | 🟡 M | Two Pointers Other | [C++](problems/1229.md) | O(N × log N + M × log M) | O(1) | ⏳ 尚未同步 |
| 🔴 生疏 | 1332 | [Remove Palindromic Subsequences](https://leetcode.com/problems/remove-palindromic-subsequences/) | 🟢 E | Two Pointers Opposite | [C++](problems/1332.md) | O(N) | O(1) |  |
| 🔴 生疏 | 1868 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Product of Two Run-Length Encoded Arrays](https://leetcode.com/problems/product-of-two-run-length-encoded-arrays/) | 🟡 M | Two Pointers Other | [C++](problems/1868.md) | O(N + M) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1885 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Count Pairs in Two Arrays](https://leetcode.com/problems/count-pairs-in-two-arrays/) | 🟡 M | Two Pointers Other | [C++](problems/1885.md) | O(N × log N) | O(N) | ⏳ 尚未同步 |
| 🔴 生疏 | 3794 | [Reverse String Prefix](https://leetcode.com/problems/reverse-string-prefix/) | 🟢 E | Two Pointers Swap, Two Pointers | [C++](problems/3794.md) | O(N) | O(1) | ❌ 官方沒有解答 |
| 🟣 易忘 | 1198 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Find Smallest Common Element in All Rows](https://leetcode.com/problems/find-smallest-common-element-in-all-rows/) | 🟡 M | Two Pointers Other | [C++](problems/1198.md) | O(MN); | O(M) | ✅ 已同步官方解答 |
| 🔵 鞏固中 | 88 | [Merge Sorted Array](https://leetcode.com/problems/merge-sorted-array)<br>🏢G 10 | 🟢 E | Two Pointers Partition | [C++](problems/0088.md) | O(M+N) | O(1) | ✅ 已同步官方解答 |
| 🔵 鞏固中 | 125 | [Valid Palindrome](https://leetcode.com/problems/valid-palindrome)<br>🏢G 8 | 🟢 E | Two Pointers Opposite | [C++](problems/0125.md) | O(N) | O(1) |  |
| 🔵 鞏固中 | 151 | [Reverse Words in a String](https://leetcode.com/problems/reverse-words-in-a-string/)<br>🏢G 2 | 🟡 M | Two Pointers Same | [C++](problems/0151.md) | O(N) | O(N) | 🌟 優於官方解答 |
| 🔵 鞏固中 | 392 | [Is Subsequence](https://leetcode.com/problems/is-subsequence/)<br>🏢G 3 | 🟢 E | Two Pointers Same | [C++](problems/0392.md) | O(N) | O(1) | ✅ 已同步官方解答 |
| 🔵 鞏固中 | 541 | [Reverse String II](https://leetcode.com/problems/reverse-string-ii/)<br>🏢G 14 | 🟢 E | Two Pointers Same | [C++](problems/0541.md) | O(N) | O(1) | ✅ 已同步官方解答 |
| 🔵 鞏固中 | 633 | [Sum of Square Numbers](https://leetcode.com/problems/sum-of-square-numbers/)<br>🏢G 4 | 🟡 M | Two Pointers Opposite | [C++](problems/0633.md) | O(√C) | O(1) | ✅ 已同步官方解答 |
| 🔵 鞏固中 | 922 | [Sort Array By Parity II](https://leetcode.com/problems/sort-array-by-parity-ii)<br>🏢G 6 | 🟢 E | Two Pointers Swap | [C++](problems/0922.md) | O(N) | O(1) | ✅ 已同步官方解答 |
| 🔵 鞏固中 | 941 | [Valid Mountain Array](https://leetcode.com/problems/valid-mountain-array)<br>🏢G 4 | 🟢 E | Two Pointers Opposite | [C++](problems/0941.md) | O(N) | O(1) | ✅ 已同步官方解答 |
| 🔵 鞏固中 | 977 | [Squares of a Sorted Array](https://leetcode.com/problems/squares-of-a-sorted-array)<br>🏢G 2 | 🟢 E | Two Pointers Swap | [C++](problems/0977.md) | O(N) | O(N) | ✅ 已同步官方解答 |
| 🔵 鞏固中 | 1119 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Remove Vowels from a String](https://leetcode.com/problems/remove-vowels-from-a-string/) | 🟢 E | Two Pointers Same | [C++](problems/1119.md) | O(N) | O(1) | ✅ 已同步官方解答 |
| 🔵 鞏固中 | 2109 | [Adding Spaces to a String](https://leetcode.com/problems/adding-spaces-to-a-string) | 🟡 M | Two Pointers Same | [C++](problems/2109.md) | O(N+M) | O(N+M) | ✅ 已同步官方解答 |
| 🟤 準熟練 | 2130 | [Maximum Twin Sum of a Linked List](https://leetcode.com/problems/maximum-twin-sum-of-a-linked-list/)<br>🏢G 8 | 🟡 M | Fast Slow Pointers | [C++](problems/2130.md) | O(N) | O(1) | ✅ 已同步官方解答 |
| ⚫ 背誦 | 287 | [Find the Duplicate Number](https://leetcode.com/problems/find-the-duplicate-number)<br>🏢G 5 | 🟡 M | Fast Slow Pointers | [C++](problems/0287.md) | O(N) | O(1) | ✅ 已同步官方解答 |

<a id="review-hash-table"></a>
#### 🔑 Hash Table（59）

| 分類 | # | 題目 | 難度 | 標籤 | 解法檔案 | 時間 | 空間 | 官方解答 |
| --- | --- | --- | --- | --- | --- | --- | --- | --- |
| 🟠 再練習 | 36 | [Valid Sudoku](https://leetcode.com/problems/valid-sudoku)<br>🏢G 5 | 🟡 M | Hash Table Existence | [C++](problems/0036.md) | O(1) | O(1) | ✅ 已同步官方解答 |
| 🟠 再練習 | 242 | [Valid Anagram](https://leetcode.com/problems/valid-anagram)<br>🏢G 11 | 🟢 E | Hash Table Intersection | [C++](problems/0242.md) | O(N) | O(1) | ✅ 已同步官方解答 |
| 🟠 再練習 | 290 | [Word Pattern](https://leetcode.com/problems/word-pattern)<br>🏢G 2 | 🟢 E | Hash Table Mapping | [C++](problems/0290.md) | O(N+M) | O(N+M) | ✅ 已同步官方解答 |
| 🟠 再練習 | 734 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Sentence Similarity](https://leetcode.com/problems/sentence-similarity/)<br>🏢G 2 | 🟢 E | Hash Table Existence | [C++](problems/0734.md) | O(P + N) | O(P + N) | ⏳ 尚未同步 |
| 🟠 再練習 | 819 | [Most Common Word](https://leetcode.com/problems/most-common-word/)<br>🏢G 4 | 🟢 E | Hash Table Counting | [C++](problems/0819.md) | O(M+N) | O(M+N) |  |
| 🟠 再練習 | 884 | [Uncommon Words from Two Sentences](https://leetcode.com/problems/uncommon-words-from-two-sentences)<br>🏢G 2 | 🟢 E | Hash Table Uniqueness | [C++](problems/0884.md) | O(N+M) | O(N+M) | 🌟 優於官方解答 |
| 🟠 再練習 | 1086 [🔒](https://smartcsie.github.io/leetcode/premium/) | [High Five](https://leetcode.com/problems/high-five/) | 🟢 E | Hash Table Mapping | [C++](problems/1086.md) | O(N) | O(1) | ✅ 已同步官方解答 |
| 🟠 再練習 | 1165 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Single-Row Keyboard](https://leetcode.com/problems/single-row-keyboard/)<br>🏢G 2 | 🟢 E | Hash Table Mapping | [C++](problems/1165.md) | O(26 + W) | O(1) | ✅ 已同步官方解答 |
| 🟠 再練習 | 1346 | [Check If N and Its Double Exist](https://leetcode.com/problems/check-if-n-and-its-double-exist)<br>🏢G 3 | 🟢 E | Hash Table Existence | [C++](problems/1346.md) | O(N) | O(N) | ✅ 已同步官方解答 |
| 🟠 再練習 | 1497 | [Check If Array Pairs Are Divisible by k](https://leetcode.com/problems/check-if-array-pairs-are-divisible-by-k/)<br>🏢G 2 | 🟡 M | Hash Table Counting | [C++](problems/1497.md) | O(N+K) | O(K) | ✅ 已同步官方解答 |
| 🟠 再練習 | 1640 | [Check Array Formation Through Concatenation](https://leetcode.com/problems/check-array-formation-through-concatenation/) | 🟢 E | Hash Table Existence | [C++](problems/1640.md) | O(N) | O(N) | ✅ 已同步官方解答 |
| 🟠 再練習 | 2225 | [Find Players With Zero or One Losses](https://leetcode.com/problems/find-players-with-zero-or-one-losses)<br>🏢G 5 | 🟡 M | Hash Table Counting | [C++](problems/2225.md) | O(NlogN) | O(N) | ✅ 已同步官方解答 |
| 🟠 再練習 | 2352 | [Equal Row and Column Pairs](https://leetcode.com/problems/equal-row-and-column-pairs/)<br>🏢G 4 | 🟡 M | Hash Table Intersection | [C++](problems/2352.md) | O(N³logN) | O(N²) | ✅ 已同步官方解答 |
| 🟠 再練習 | 3442 | [Maximum Difference Between Even and Odd Frequency I](https://leetcode.com/problems/maximum-difference-between-even-and-odd-frequency-i/)<br>🏢G 4 | 🟢 E | Hash Table Counting | [C++](problems/3442.md) | O(N) | O(1) |  |
| 🟠 再練習 | 3663 | [Find The Least Frequent Digit](https://leetcode.com/problems/find-the-least-frequent-digit/) | 🟢 E | Hash Table Counting | [C++](problems/3663.md) | O(logN) | O(1) | ❌ 官方沒有解答 |
| 🟠 再練習 | 3678 | [Smallest Absent Positive Greater Than Average](https://leetcode.com/problems/smallest-absent-positive-greater-than-average/) | 🟢 E | Hash Table Existence | [C++](problems/3678.md) | O(n + V) | O(1) | ❌ 官方沒有解答 |
| 🟠 再練習 | 3838 | [Weighted Word Mapping](https://leetcode.com/problems/weighted-word-mapping/)<br>🏢G 2 | 🟢 E | Hash Table Mapping | [C++](problems/3838.md) | O(N\*L) | O(1) | ✅ 已同步官方解答 |
| 🔴 生疏 | 12 | [Integer to Roman](https://leetcode.com/problems/integer-to-roman)<br>🏢G 2 | 🟡 M | Hash Table Mapping, Hash Table, String | [C++](problems/0012.md) | O(1) | O(1) |  |
| 🔴 生疏 | 13 | [Roman to Integer](https://leetcode.com/problems/roman-to-integer)<br>🏢G 9 | 🟢 E | Hash Table Mapping, Hash Table, String | [C++](problems/0013.md) | O(N) | O(1) |  |
| 🔴 生疏 | 128 | [Longest Consecutive Sequence](https://leetcode.com/problems/longest-consecutive-sequence/)<br>🏢G 11 | 🟡 M | Hash Table Existence, Hash Table | [C++](problems/0128.md) | O(N) | O(N) |  |
| 🔴 生疏 | 170 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Two Sum III - Data structure design](https://leetcode.com/problems/two-sum-iii-data-structure-design/) | 🟢 E | Hash Table Counting | [C++](problems/0170.md) | O(1) | O(N) | ⏳ 尚未同步 |
| 🔴 生疏 | 202 | [Happy Number](https://leetcode.com/problems/happy-number)<br>🏢G 3 | 🟢 E | Hash Table Existence | [C++](problems/0202.md) | O(logN) | O(1) | ✅ 已同步官方解答 |
| 🔴 生疏 | 219 | [Contains Duplicate II](https://leetcode.com/problems/contains-duplicate-ii)<br>🏢G 4 | 🟢 E | Hash Table Existence | [C++](problems/0219.md) | O(N) | O(min(N,K)) |  |
| 🔴 生疏 | 244 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Shortest Word Distance II](https://leetcode.com/problems/shortest-word-distance-ii/)<br>🏢G 2 | 🟡 M | Hash Table Counting | [C++](problems/0244.md) | O(A + B) | O(N) | ⏳ 尚未同步 |
| 🔴 生疏 | 249 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Group Shifted Strings](https://leetcode.com/problems/group-shifted-strings/)<br>🏢G 2 | 🟡 M | Hash Table Counting | [C++](problems/0249.md) | O(N × L) | O(N × L) | ⏳ 尚未同步 |
| 🔴 生疏 | 266 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Palindrome Permutation](https://leetcode.com/problems/palindrome-permutation/) | 🟢 E | Hash Table Counting | [C++](problems/0266.md) | O(N) | O(1) | ⏳ 尚未同步 |
| 🔴 生疏 | 288 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Unique Word Abbreviation](https://leetcode.com/problems/unique-word-abbreviation/) | 🟡 M | Hash Table Counting | [C++](problems/0288.md) | O(1) | O(N) | ⏳ 尚未同步 |
| 🔴 生疏 | 325 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Maximum Size Subarray Sum Equals k](https://leetcode.com/problems/maximum-size-subarray-sum-equals-k/) | 🟡 M | Hash Table Counting | [C++](problems/0325.md) | O(N) | O(N) | ⏳ 尚未同步 |
| 🔴 生疏 | 356 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Line Reflection](https://leetcode.com/problems/line-reflection/) | 🟡 M | Hash Table Counting | [C++](problems/0356.md) | O(N) | O(N) | ❌ 官方沒有解答 |
| 🔴 生疏 | 359 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Logger Rate Limiter](https://leetcode.com/problems/logger-rate-limiter/)<br>🏢G 5 | 🟢 E | Hash Table Mapping | [C++](problems/0359.md) | O(1) | O(M) | ⏳ 尚未同步 |
| 🔴 生疏 | 454 | [4Sum II](https://leetcode.com/problems/4sum-ii)<br>🏢G 3 | 🟡 M | Hash Table Existence, Hash Table | [C++](problems/0454.md) | O(N²) | O(N²) |  |
| 🔴 生疏 | 532 | [K-diff Pairs in an Array](https://leetcode.com/problems/k-diff-pairs-in-an-array/)<br>🏢G 8 | 🟡 M | Hash Table Existence | [C++](problems/0532.md) | O(NlogN) | O(N) |  |
| 🔴 生疏 | 594 | [Longest Harmonious Subsequence](https://leetcode.com/problems/longest-harmonious-subsequence/)<br>🏢G 14 | 🟢 E | Hash Table Existence | [C++](problems/0594.md) | O(N) | O(N) |  |
| 🔴 生疏 | 916 | [Word Subsets](https://leetcode.com/problems/word-subsets/)<br>🏢G 4 | 🟡 M | Hash Table Counting, Hash Table, Counting | [C++](problems/0916.md) | O(N \* L) | O(1) |  |
| 🔴 生疏 | 939 | [Minimum Area Rectangle](https://leetcode.com/problems/minimum-area-rectangle/)<br>🏢G 18 | 🟡 M | Hash Table Uniqueness | [C++](problems/0939.md) | O(N²) | O(N) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1121 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Divide Array Into Increasing Sequences](https://leetcode.com/problems/divide-array-into-increasing-sequences/) | 🔴 H | Hash Table Counting | [C++](problems/1121.md) | O(N) | O(1) | ✅ 已同步官方解答 |
| 🔴 生疏 | 1152 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Analyze User Website Visit Pattern](https://leetcode.com/problems/analyze-user-website-visit-pattern/)<br>🏢G 3 | 🟡 M | Hash Table Counting | [C++](problems/1152.md) | O(N × log N + U × V^3) | O(N + P) | ⏳ 尚未同步 |
| 🔴 生疏 | 1153 [🔒](https://smartcsie.github.io/leetcode/premium/) | [String Transforms Into Another String](https://leetcode.com/problems/string-transforms-into-another-string/) | 🔴 H | Hash Table Counting | [C++](problems/1153.md) | O(N) | O(1) | ⏳ 尚未同步 |
| 🔴 生疏 | 1166 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Design File System](https://leetcode.com/problems/design-file-system/)<br>🏢G 5 | 🟡 M | Hash Table Mapping | [C++](problems/1166.md) | O(L) | O(N × L) | ⏳ 尚未同步 |
| 🔴 生疏 | 1181 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Before and After Puzzle](https://leetcode.com/problems/before-and-after-puzzle/) | 🟡 M | Hash Table Counting | [C++](problems/1181.md) | O(N^2 × L) | O(N^2 × L) | ⏳ 尚未同步 |
| 🔴 生疏 | 1554 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Strings Differ by One Character](https://leetcode.com/problems/strings-differ-by-one-character/) | 🟡 M | Hash Table Counting | [C++](problems/1554.md) | O(N × L) | O(N × L) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1570 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Dot Product of Two Sparse Vectors](https://leetcode.com/problems/dot-product-of-two-sparse-vectors/) | 🟡 M | Hash Table Counting | [C++](problems/1570.md) | O(A + B) | O(A) | ⏳ 尚未同步 |
| 🔴 生疏 | 1983 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Widest Pair of Indices With Equal Range Sum](https://leetcode.com/problems/widest-pair-of-indices-with-equal-range-sum/) | 🟡 M | Hash Table Counting | [C++](problems/1983.md) | O(N) | O(N) | ❌ 官方沒有解答 |
| 🔴 生疏 | 2023 | [Number of Pairs of Strings With Concatenation Equal to Target](https://leetcode.com/problems/number-of-pairs-of-strings-with-concatenation-equal-to-target/) | 🟡 M | Hash Table, String, Single-Pass | [C++](problems/2023.md) | O(N\*L) | O(N) | ❌ 官方沒有解答 |
| 🔴 生疏 | 2168 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Unique Substrings With Equal Digit Frequency](https://leetcode.com/problems/unique-substrings-with-equal-digit-frequency/) | 🟡 M | Hash Table Counting | [C++](problems/2168.md) | O(N^2 × 10) | O(N^2) | ⏳ 尚未同步 |
| 🔴 生疏 | 2342 | [Max Sum of a Pair With Equal Sum of Digits](https://leetcode.com/problems/max-sum-of-a-pair-with-equal-sum-of-digits/)<br>🏢G 4 | 🟡 M | Hash Table Existence, Hash Table | [C++](problems/2342.md) | O(N\*logM) | O(N) |  |
| 🔴 生疏 | 2395 | [Find Subarrays With Equal Sum](https://leetcode.com/problems/find-subarrays-with-equal-sum/)<br>🏢G 3 | 🟢 E | Hash Table Existence, Hash Table | [C++](problems/2395.md) | O(N) | O(N) | ❌ 官方沒有解答 |
| 🔴 生疏 | 2451 | [Odd String Difference](https://leetcode.com/problems/odd-string-difference/) | 🟢 E | Hash Table Mapping | [C++](problems/2451.md) | O(N \* L) | O(N \* L) | ❌ 官方沒有解答 |
| 🔴 生疏 | 2491 | [Divide Players Into Teams of Equal Skill](https://leetcode.com/problems/divide-players-into-teams-of-equal-skill/) | 🟡 M | Hash Table Counting | [C++](problems/2491.md) | O(NlogN) | O(1) |  |
| 🔴 生疏 | 3438 | [Find Valid Pair of Adjacent Digits in String](https://leetcode.com/problems/find-valid-pair-of-adjacent-digits-in-string/)<br>🏢G 2 | 🟢 E | Hash Table Counting, Hash Map | [C++](problems/3438.md) | O(N) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 3483 | [Unique 3-Digit Even Numbers](https://leetcode.com/problems/unique-3-digit-even-numbers/)<br>🏢G 3 | 🟢 E | Hash Table Uniqueness | [C++](problems/3483.md) | O(N³) | O(U) |  |
| 🔴 生疏 | 3487 | [Maximum Unique Subarray Sum After Deletion](https://leetcode.com/problems/maximum-unique-subarray-sum-after-deletion/)<br>🏢G 5 | 🟡 M | Hash Table Uniqueness, Hash Set, Greedy | [C++](problems/3487.md) | O(N) | O(N) |  |
| 🔴 生疏 | 3926 | [Count Valid Word Occurrences](https://leetcode.com/problems/count-valid-word-occurrences/) | 🟡 M | String, Hash Map | [C++](problems/3926.md) | O(N+M) | O(N) | ❌ 官方沒有解答 |
| 🔵 鞏固中 | 859 | [Buddy Strings](https://leetcode.com/problems/buddy-strings/)<br>🏢G 2 | 🟢 E | Hash Table Uniqueness | [C++](problems/0859.md) | O(N) | O(1) | ✅ 已同步官方解答 |
| 🔵 鞏固中 | 1647 | [Minimum Deletions...](https://leetcode.com/problems/minimum-deletions-to-make-character-frequencies-unique/) | 🟡 M | Hash Table Counting | [C++](problems/1647.md) | O(N+KlogK) | O(K) | ✅ 已同步官方解答 |
| 🔵 鞏固中 | 2229 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Check if an Array Is Consecutive](https://leetcode.com/problems/check-if-an-array-is-consecutive/) | 🟢 E | Hash Table Uniqueness | [C++](problems/2229.md) | O(N) | O(V) | ✅ 已同步官方解答 |
| 🔵 鞏固中 | 2784 | [Check if Array is Good](https://leetcode.com/problems/check-if-array-is-good)<br>🏢G 5 | 🟢 E | Hash Table Uniqueness | [C++](problems/2784.md) | O(N) | O(N) | ✅ 已同步官方解答 |
| ⚫ 背誦 | 49 | [Group Anagrams](https://leetcode.com/problems/group-anagrams/)<br>🏢G 8 | 🟡 M | Hash Table Counting | [C++](problems/0049.md) | O(N\*K) | O(N\*K) | 🌟 優於官方解答 |
| ⚫ 背誦 | 49 | [Group Anagrams](https://leetcode.com/problems/group-anagrams/)<br>🏢G 8 | 🟡 M | Hash Table Mapping | [C++](problems/0049.md) | O(N\*logK) | O(N\*K) |  |

<a id="review-stack"></a>
#### 📚 Stack（31）

| 分類 | # | 題目 | 難度 | 標籤 | 解法檔案 | 時間 | 空間 | 官方解答 |
| --- | --- | --- | --- | --- | --- | --- | --- | --- |
| 🟠 再練習 | 316 | [Remove Duplicate Letters](https://leetcode.com/problems/remove-duplicate-letters/)<br>🏢G 2 | 🟡 M | Monotonic Stack | [C++](problems/0316.md) | O(N) | O(1) | ✅ 已同步官方解答 |
| 🟠 再練習 | 496 | [Next Greater Element I](https://leetcode.com/problems/next-greater-element-i)<br>🏢G 4 | 🟢 E | Monotonic Stack | [C++](problems/0496.md) | O(N+M) | O(N) | ✅ 已同步官方解答 |
| 🟠 再練習 | 844 | [Backspace String Compare](https://leetcode.com/problems/backspace-string-compare)<br>🏢G 4 | 🟢 E | Stack Adjacent Removal | [C++](problems/0844.md) | O(N+M) | O(1) | ✅ 已同步官方解答 |
| 🟠 再練習 | 1078 | [Occurrences After Bigram](https://leetcode.com/problems/occurrences-after-bigram/) | 🟢 E | Stack | [C++](problems/1078.md) | O(N) | O(N) | ❌ 官方沒有解答 |
| 🟠 再練習 | 1081 | [Smallest Subsequence of Distinct Characters](https://leetcode.com/problems/smallest-subsequence-of-distinct-characters/)<br>🏢G 7 | 🟡 M | Monotonic Stack | [C++](problems/1081.md) | O(N) | O(1) | ✅ 已同步官方解答 |
| 🟠 再練習 | 1209 | [Remove All Adjacent Duplicates in String II](https://leetcode.com/problems/remove-all-adjacent-duplicates-in-string-ii)<br>🏢G 4 | 🟡 M | Stack | [C++](problems/1209.md) | O(N) | O(N) | ✅ 已同步官方解答 |
| 🔴 生疏 | 32 | [Longest Valid Parentheses](https://leetcode.com/problems/longest-valid-parentheses)<br>🏢G 9 | 🔴 H | String, Stack, DP | [C++](problems/0032.md) | O(N) | O(N) |  |
| 🔴 生疏 | 85 | [Maximal Rectangle](https://leetcode.com/problems/maximal-rectangle/)<br>🏢G 3 | 🔴 H | Monotonic Stack | [C++](problems/0085.md) | O(M\*N) | O(N) |  |
| 🔴 生疏 | 255 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Verify Preorder Sequence in Binary Search Tree](https://leetcode.com/problems/verify-preorder-sequence-in-binary-search-tree/) | 🟡 M | Monotonic Stack | [C++](problems/0255.md) | O(N) | O(N) | ⏳ 尚未同步 |
| 🔴 生疏 | 439 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Ternary Expression Parser](https://leetcode.com/problems/ternary-expression-parser/) | 🟡 M | Stack | [C++](problems/0439.md) | O(N) | O(N) | ⏳ 尚未同步 |
| 🔴 生疏 | 445 | [Add Two Numbers II](https://leetcode.com/problems/add-two-numbers-ii)<br>🏢G 9 | 🟡 M | Stack | [C++](problems/0445.md) | O(N+M) | O(N+M) |  |
| 🔴 生疏 | 503 | [Next Greater Element II](https://leetcode.com/problems/next-greater-element-ii)<br>🏢G 6 | 🟡 M | Array, Stack, Monotonic Stack | [C++](problems/0503.md) | O(N) | O(N) |  |
| 🔴 生疏 | 739 | [Daily Temperatures](https://leetcode.com/problems/daily-temperatures)<br>🏢G 6 | 🟡 M | Stack, Monotonic Stack | [C++](problems/0739.md) | O(N) | O(N) |  |
| 🔴 生疏 | 772 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Basic Calculator III](https://leetcode.com/problems/basic-calculator-iii/)<br>🏢G 2 | 🔴 H | Stack | [C++](problems/0772.md) | O(N) | O(N) | ⏳ 尚未同步 |
| 🔴 生疏 | 1019 | [Next Greater Node In Linked List](https://leetcode.com/problems/next-greater-node-in-linked-list/)<br>🏢G 6 | 🟡 M | Linked List, Monotonic Stack | [C++](problems/1019.md) | O(N) | O(N) |  |
| 🔴 生疏 | 1063 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Number of Valid Subarrays](https://leetcode.com/problems/number-of-valid-subarrays/) | 🟡 M | Monotonic Stack | [C++](problems/1063.md) | O(N) | O(N) | ⏳ 尚未同步 |
| 🔴 生疏 | 1475 | [Final Prices With a Special Discount in a Shop](https://leetcode.com/problems/final-prices-with-a-special-discount-in-a-shop)<br>🏢G 6 | 🟢 E | Array, Stack, Monotonic Stack | [C++](problems/1475.md) | O(N) | O(N) |  |
| 🔴 生疏 | 1597 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Build Binary Expression Tree From Infix Expression](https://leetcode.com/problems/build-binary-expression-tree-from-infix-expression/) | 🔴 H | Stack | [C++](problems/1597.md) | O(N) | O(N) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1628 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Design an Expression Tree With Evaluate Function](https://leetcode.com/problems/design-an-expression-tree-with-evaluate-function/) | 🟡 M | Stack | [C++](problems/1628.md) | O(N) | O(N) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1762 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Buildings With an Ocean View](https://leetcode.com/problems/buildings-with-an-ocean-view/)<br>🏢G 2 | 🟡 M | Monotonic Stack | [C++](problems/1762.md) | O(N) | O(1) | ⏳ 尚未同步 |
| 🔴 生疏 | 1950 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Maximum of Minimum Values in All Subarrays](https://leetcode.com/problems/maximum-of-minimum-values-in-all-subarrays/) | 🔴 H | Monotonic Stack | [C++](problems/1950.md) | O(N) | O(N) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1963 | [Minimum Number of Swaps to Make the String Balanced](https://leetcode.com/problems/minimum-number-of-swaps-to-make-the-string-balanced)<br>🏢G 2 | 🟡 M | Stack, Greedy | [C++](problems/1963.md) | O(N) | O(1) |  |
| 🔴 生疏 | 2282 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Number of People That Can Be Seen in a Grid](https://leetcode.com/problems/number-of-people-that-can-be-seen-in-a-grid/) | 🟡 M | Monotonic Stack | [C++](problems/2282.md) | O(M × N) | O(M + N) | ❌ 官方沒有解答 |
| 🟣 易忘 | 1047 | [Remove All Adjacent Duplicates In String](https://leetcode.com/problems/remove-all-adjacent-duplicates-in-string)<br>🏢G 7 | 🟢 E | Stack Adjacent Removal | [C++](problems/1047.md) | O(N) | O(N) |  |
| 🔵 鞏固中 | 150 | [Evaluate Reverse Polish Notation](https://leetcode.com/problems/evaluate-reverse-polish-notation/)<br>🏢G 3 | 🟡 M | Stack | [C++](problems/0150.md) | O(N) | O(N) | ✅ 已同步官方解答 |
| 🔵 鞏固中 | 921 | [Minimum Add to Make Parentheses Valid](https://leetcode.com/problems/minimum-add-to-make-parentheses-valid/)<br>🏢G 2 | 🟡 M | Stack | [C++](problems/0921.md) | O(N) | O(1) | ✅ 已同步官方解答 |
| 🔵 鞏固中 | 1003 | [Check If Word Is Valid After Substitutions](https://leetcode.com/problems/check-if-word-is-valid-after-substitutions/) | 🟡 M | Stack Adjacent Removal | [C++](problems/1003.md) | O(N) | O(N) | ❌ 官方沒有解答 |
| 🔵 鞏固中 | 1021 | [Remove Outermost Parentheses](https://leetcode.com/problems/remove-outermost-parentheses/)<br>🏢G 2 | 🟢 E | Stack | [C++](problems/1021.md) | O(N) | O(1) |  |
| 🔵 鞏固中 | 2390 | [Removing Stars From a String](https://leetcode.com/problems/removing-stars-from-a-string)<br>🏢G 2 | 🟡 M | Stack Adjacent Removal | [C++](problems/2390.md) | O(N) | O(N) | ✅ 已同步官方解答 |
| 🔵 鞏固中 | 2696 | [Minimum String Length After Removing Substrings](https://leetcode.com/problems/minimum-string-length-after-removing-substrings/)<br>🏢G 3 | 🟢 E | Stack Adjacent Removal | [C++](problems/2696.md) | O(N) | O(1) | ✅ 已同步官方解答 |
| 🔵 鞏固中 | 3174 | [Clear Digits](https://leetcode.com/problems/clear-digits/)<br>🏢G 11 | 🟢 E | Stack Adjacent Removal | [C++](problems/3174.md) | O(N) | O(1) | ✅ 已同步官方解答 |

<a id="review-priority-queue"></a>
#### 📚 Priority Queue（9）

| 分類 | # | 題目 | 難度 | 標籤 | 解法檔案 | 時間 | 空間 | 官方解答 |
| --- | --- | --- | --- | --- | --- | --- | --- | --- |
| 🟠 再練習 | 1046 | [Last Stone Weight](https://leetcode.com/problems/last-stone-weight)<br>🏢G 3 | 🟢 E | Priority Queue | [C++](problems/1046.md) | O(NlogN) | O(N) |  |
| 🔴 生疏 | 23 | [Merge k Sorted Lists](https://leetcode.com/problems/merge-k-sorted-lists)<br>🏢G 3 | 🔴 H | Heap, Linked List | [C++](problems/0023.md) | O(NlogK) | O(K) |  |
| 🔴 生疏 | 347 | [Top K Frequent Elements](https://leetcode.com/problems/top-k-frequent-elements)<br>🏢G 9 | 🟡 M | Priority Queue | [C++](problems/0347.md) | O(NlogN) | O(N) |  |
| 🔴 生疏 | 373 | [Find K Pairs with Smallest Sums](https://leetcode.com/problems/find-k-pairs-with-smallest-sums/) | 🟡 M | Heap, Greedy | [C++](problems/0373.md) | O(KlogK) | O(K) |  |
| 🔴 生疏 | 692 | [Top K Frequent Words](https://leetcode.com/problems/top-k-frequent-words)<br>🏢G 3 | 🟡 M | Priority Queue | [C++](problems/0692.md) | O(NlogK) | O(N) |  |
| 🔴 生疏 | 703 | [Kth Largest Element in a Stream](https://leetcode.com/problems/kth-largest-element-in-a-stream)<br>🏢G 2 | 🟢 E | Priority Queue | [C++](problems/0703.md) | O(NlogK) | O(K) |  |
| 🔴 生疏 | 786 | [K-th Smallest Prime Fraction](https://leetcode.com/problems/k-th-smallest-prime-fraction/) | 🟡 M | Priority Queue, Binary Search | [C++](problems/0786.md) | O(NlogN) | O(N) |  |
| 🔴 生疏 | 1167 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Minimum Cost to Connect Sticks](https://leetcode.com/problems/minimum-cost-to-connect-sticks/) | 🟡 M | Priority Queue | [C++](problems/1167.md) | O(N log N) | O(N) | ⏳ 尚未同步 |
| 🔴 生疏 | 1244 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Design A Leaderboard](https://leetcode.com/problems/design-a-leaderboard/)<br>🏢G 2 | 🟡 M | Priority Queue | [C++](problems/1244.md) | O(1) | O(N) | ⏳ 尚未同步 |

<a id="review-queue"></a>
#### 📚 Queue（6）

| 分類 | # | 題目 | 難度 | 標籤 | 解法檔案 | 時間 | 空間 | 官方解答 |
| --- | --- | --- | --- | --- | --- | --- | --- | --- |
| 🔴 生疏 | 239 | [Sliding Window Maximum](https://leetcode.com/problems/sliding-window-maximum/)<br>🏢G 6 | 🔴 H | Monotonic Queue, Sliding Window | [C++](problems/0239.md) | O(N) | O(K) |  |
| 🔴 生疏 | 281 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Zigzag Iterator](https://leetcode.com/problems/zigzag-iterator/) | 🟡 M | Queue | [C++](problems/0281.md) | O(1) | O(K) | ⏳ 尚未同步 |
| 🔴 生疏 | 346 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Moving Average from Data Stream](https://leetcode.com/problems/moving-average-from-data-stream/)<br>🏢G 11 | 🟢 E | Queue | [C++](problems/0346.md) | O(1) | O(size) | ⏳ 尚未同步 |
| 🔴 生疏 | 362 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Design Hit Counter](https://leetcode.com/problems/design-hit-counter/)<br>🏢G 6 | 🟡 M | Queue | [C++](problems/0362.md) | O(1) | O(W) | ⏳ 尚未同步 |
| 🔴 生疏 | 1291 | [Sequential Digits](https://leetcode.com/problems/sequential-digits/)<br>🏢G 6 | 🟡 M | Queue, Brute Force | [C++](problems/1291.md) | O(1) | O(1) |  |
| 🔴 生疏 | 1429 [🔒](https://smartcsie.github.io/leetcode/premium/) | [First Unique Number](https://leetcode.com/problems/first-unique-number/)<br>🏢G 2 | 🟡 M | Queue | [C++](problems/1429.md) | O(1) | O(N) | ⏳ 尚未同步 |

<a id="review-quick-select"></a>
#### 📚 Quick Select（8）

| 分類 | # | 題目 | 難度 | 標籤 | 解法檔案 | 時間 | 空間 | 官方解答 |
| --- | --- | --- | --- | --- | --- | --- | --- | --- |
| 🔴 生疏 | 215 | [Kth Largest Element in an Array](https://leetcode.com/problems/kth-largest-element-in-an-array)<br>🏢G 3 | 🟡 M | Quick Select | [C++](problems/0215.md) | O(N) | O(1) |  |
| 🔴 生疏 | 324 | [Wiggle Sort II](https://leetcode.com/problems/wiggle-sort-ii/)<br>🏢G 2 | 🟡 M | Sorting, Quickselect | [C++](problems/0324.md) | O(N) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 347 | [Top K Frequent Elements](https://leetcode.com/problems/top-k-frequent-elements)<br>🏢G 9 | 🟡 M | Quick Select | [C++](problems/0347.md) | O(N) | O(N) |  |
| 🔴 生疏 | 973 | [K Closest Points to Origin](https://leetcode.com/problems/k-closest-points-to-origin)<br>🏢G 11 | 🟡 M | Quick Select, QuickSelect | [C++](problems/0973.md) | O(N) | O(1) |  |
| 🔴 生疏 | 1387 | [Sort Integers by The Power Value](https://leetcode.com/problems/sort-integers-by-the-power-value/)<br>🏢G 5 | 🟡 M | Quick Select | [C++](problems/1387.md) | O(N\*S) | O(N+S) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1985 | [Find the Kth Largest Integer in the Array](https://leetcode.com/problems/find-the-kth-largest-integer-in-the-array) | 🟡 M | Quick Select | [C++](problems/1985.md) | O(N) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 2733 | [Neither Minimum nor Maximum](https://leetcode.com/problems/neither-minimum-nor-maximum/) | 🟢 E | Quick Select | [C++](problems/2733.md) | O(N) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 3759 | [Count Elements With at Least K Greater Values](https://leetcode.com/problems/count-elements-with-at-least-k-greater-values/) | 🟡 M | Quick Select | [C++](problems/3759.md) | O(N) | O(1) | ❌ 官方沒有解答 |

<a id="review-graph"></a>
#### 🕸️ Graph（44）

| 分類 | # | 題目 | 難度 | 標籤 | 解法檔案 | 時間 | 空間 | 官方解答 |
| --- | --- | --- | --- | --- | --- | --- | --- | --- |
| 🔴 生疏 | 127 | [Word Ladder](https://leetcode.com/problems/word-ladder/)<br>🏢G 4 | 🔴 H | Graph Bfs | [C++](problems/0127.md) | O(N·L·26) | O(N·L) |  |
| 🔴 生疏 | 200 | [Number of Islands](https://leetcode.com/problems/number-of-islands/)<br>🏢G 7 | 🟡 M | Graph Dfs, DFS, BFS, Union-Find | [C++](problems/0200.md) | O(M×N) | O(1) |  |
| 🔴 生疏 | 207 | [Course Schedule](https://leetcode.com/problems/course-schedule/)<br>🏢G 3 | 🟡 M | Topological Sort | [C++](problems/0207.md) | O(V+E) | O(V+E) |  |
| 🔴 生疏 | 261 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Graph Valid Tree](https://leetcode.com/problems/graph-valid-tree/)<br>🏢G 2 | 🟡 M | Union Find | [C++](problems/0261.md) | O(E × α(N)) | O(N) | ⏳ 尚未同步 |
| 🔴 生疏 | 269 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Alien Dictionary](https://leetcode.com/problems/alien-dictionary/)<br>🏢G 2 | 🔴 H | Topological Sort | [C++](problems/0269.md) | O(C) | O(1) | ⏳ 尚未同步 |
| 🔴 生疏 | 286 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Walls and Gates](https://leetcode.com/problems/walls-and-gates/)<br>🏢G 6 | 🟡 M | Graph Bfs | [C++](problems/0286.md) | O(M × N) | O(M × N) | ⏳ 尚未同步 |
| 🔴 生疏 | 305 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Number of Islands II](https://leetcode.com/problems/number-of-islands-ii/)<br>🏢G 21 | 🔴 H | Union Find | [C++](problems/0305.md) | O(K × α(M × N)) | O(M × N) | ⏳ 尚未同步 |
| 🔴 生疏 | 317 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Shortest Distance from All Buildings](https://leetcode.com/problems/shortest-distance-from-all-buildings/)<br>🏢G 5 | 🔴 H | Graph Bfs | [C++](problems/0317.md) | O(K × M × N) | O(M × N) | ⏳ 尚未同步 |
| 🔴 生疏 | 323 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Number of Connected Components in an Undirected Graph](https://leetcode.com/problems/number-of-connected-components-in-an-undirected-graph/)<br>🏢G 2 | 🟡 M | Union Find | [C++](problems/0323.md) | O(E × α(N)) | O(N) | ⏳ 尚未同步 |
| 🔴 生疏 | 444 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Sequence Reconstruction](https://leetcode.com/problems/sequence-reconstruction/)<br>🏢G 14 | 🟡 M | Topological Sort | [C++](problems/0444.md) | O(N + S) | O(N + S) | ❌ 官方沒有解答 |
| 🔴 生疏 | 490 [🔒](https://smartcsie.github.io/leetcode/premium/) | [The Maze](https://leetcode.com/problems/the-maze/)<br>🏢G 3 | 🟡 M | Graph Bfs | [C++](problems/0490.md) | O(M × N × (M + N)) | O(M × N) | ⏳ 尚未同步 |
| 🔴 生疏 | 499 [🔒](https://smartcsie.github.io/leetcode/premium/) | [The Maze III](https://leetcode.com/problems/the-maze-iii/) | 🔴 H | Graph Shortest Path | [C++](problems/0499.md) | O(M × N × (M + N) × log(M × N)) | O(M × N) | ⏳ 尚未同步 |
| 🔴 生疏 | 505 [🔒](https://smartcsie.github.io/leetcode/premium/) | [The Maze II](https://leetcode.com/problems/the-maze-ii/) | 🟡 M | Graph Shortest Path | [C++](problems/0505.md) | O(M × N × (M + N) × log(M × N)) | O(M × N) | ⏳ 尚未同步 |
| 🔴 生疏 | 547 | [Number of Provinces](https://leetcode.com/problems/number-of-provinces/)<br>🏢G 2 | 🟡 M | Union Find | [C++](problems/0547.md) | O(N²·α(N)) | O(N) |  |
| 🔴 生疏 | 582 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Kill Process](https://leetcode.com/problems/kill-process/) | 🟡 M | Graph Bfs | [C++](problems/0582.md) | O(N) | O(N) | ⏳ 尚未同步 |
| 🔴 生疏 | 694 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Number of Distinct Islands](https://leetcode.com/problems/number-of-distinct-islands/)<br>🏢G 3 | 🟡 M | Graph Dfs | [C++](problems/0694.md) | O(M × N) | O(M × N) | ⏳ 尚未同步 |
| 🔴 生疏 | 711 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Number of Distinct Islands II](https://leetcode.com/problems/number-of-distinct-islands-ii/)<br>🏢G 3 | 🔴 H | Graph Dfs | [C++](problems/0711.md) | O(M × N × log(M × N)) | O(M × N) | ❌ 官方沒有解答 |
| 🔴 生疏 | 737 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Sentence Similarity II](https://leetcode.com/problems/sentence-similarity-ii/)<br>🏢G 2 | 🟡 M | Union Find | [C++](problems/0737.md) | O(P + L) | O(P) | ⏳ 尚未同步 |
| 🔴 生疏 | 743 | [Network Delay Time](https://leetcode.com/problems/network-delay-time/)<br>🏢G 6 | 🟡 M | Graph Shortest Path | [C++](problems/0743.md) | O(E·logV) | O(V+E) |  |
| 🔴 生疏 | 1059 [🔒](https://smartcsie.github.io/leetcode/premium/) | [All Paths from Source Lead to Destination](https://leetcode.com/problems/all-paths-from-source-lead-to-destination/) | 🟡 M | Graph Dfs | [C++](problems/1059.md) | O(N + E) | O(N + E) | ⏳ 尚未同步 |
| 🔴 生疏 | 1101 [🔒](https://smartcsie.github.io/leetcode/premium/) | [The Earliest Moment When Everyone Become Friends](https://leetcode.com/problems/the-earliest-moment-when-everyone-become-friends/)<br>🏢G 11 | 🟡 M | Union Find | [C++](problems/1101.md) | O(L × log L) | O(N) | ⏳ 尚未同步 |
| 🔴 生疏 | 1102 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Path With Maximum Minimum Value](https://leetcode.com/problems/path-with-maximum-minimum-value/)<br>🏢G 15 | 🟡 M | Graph Shortest Path | [C++](problems/1102.md) | O(M × N × log(M × N)) | O(M × N) | ⏳ 尚未同步 |
| 🔴 生疏 | 1135 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Connecting Cities With Minimum Cost](https://leetcode.com/problems/connecting-cities-with-minimum-cost/) | 🟡 M | Union Find | [C++](problems/1135.md) | O(E × log E) | O(N) | ⏳ 尚未同步 |
| 🔴 生疏 | 1136 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Parallel Courses](https://leetcode.com/problems/parallel-courses/) | 🟡 M | Topological Sort | [C++](problems/1136.md) | O(N + E) | O(N + E) | ⏳ 尚未同步 |
| 🔴 生疏 | 1168 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Optimize Water Distribution in a Village](https://leetcode.com/problems/optimize-water-distribution-in-a-village/) | 🔴 H | Union Find | [C++](problems/1168.md) | O((N + P) × log(N + P)) | O(N + P) | ⏳ 尚未同步 |
| 🔴 生疏 | 1197 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Minimum Knight Moves](https://leetcode.com/problems/minimum-knight-moves/)<br>🏢G 5 | 🟡 M | Graph Bfs | [C++](problems/1197.md) | O(X × Y) | O(X × Y) | ⏳ 尚未同步 |
| 🔴 生疏 | 1236 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Web Crawler](https://leetcode.com/problems/web-crawler/) | 🟡 M | Graph Bfs | [C++](problems/1236.md) | O(V + E) | O(V) | ⏳ 尚未同步 |
| 🔴 生疏 | 1242 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Web Crawler Multithreaded](https://leetcode.com/problems/web-crawler-multithreaded/)<br>🏢G 2 | 🟡 M | Graph Bfs | [C++](problems/1242.md) | O(V + E) | O(V) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1245 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Tree Diameter](https://leetcode.com/problems/tree-diameter/) | 🟡 M | Graph Bfs | [C++](problems/1245.md) | O(N) | O(N) | ⏳ 尚未同步 |
| 🔴 生疏 | 1258 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Synonymous Sentences](https://leetcode.com/problems/synonymous-sentences/) | 🟡 M | Union Find | [C++](problems/1258.md) | O(K^W × W) | O(W) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1306 | [Jump Game III](https://leetcode.com/problems/jump-game-iii/)<br>🏢G 2 | 🟡 M | Graph Bfs | [C++](problems/1306.md) | O(N) | O(N) |  |
| 🔴 生疏 | 1306 | [Jump Game III](https://leetcode.com/problems/jump-game-iii/)<br>🏢G 2 | 🟡 M | Graph Dfs | [C++](problems/1306.md) | O(N) | O(N) |  |
| 🔴 生疏 | 1584 | [Minimum Cost to Connect All Points](https://leetcode.com/problems/min-cost-to-connect-all-points/) | 🟡 M | Graph Mst | [C++](problems/1584.md) | O(N²) | O(N) |  |
| 🔴 生疏 | 1724 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Checking Existence of Edge Length Limited Paths II](https://leetcode.com/problems/checking-existence-of-edge-length-limited-paths-ii/) | 🔴 H | Union Find | [C++](problems/1724.md) | O(E × log E + (N + Q) × log N) | O(N × log N) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1730 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Shortest Path to Get Food](https://leetcode.com/problems/shortest-path-to-get-food/) | 🟡 M | Graph Bfs | [C++](problems/1730.md) | O(M × N) | O(M × N) | ⏳ 尚未同步 |
| 🔴 生疏 | 1778 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Shortest Path in a Hidden Grid](https://leetcode.com/problems/shortest-path-in-a-hidden-grid/)<br>🏢G 2 | 🟡 M | Graph Dfs | [C++](problems/1778.md) | O(M × N) | O(M × N) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1810 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Minimum Path Cost in a Hidden Grid](https://leetcode.com/problems/minimum-path-cost-in-a-hidden-grid/) | 🟡 M | Graph Shortest Path | [C++](problems/1810.md) | O(M × N × log(M × N)) | O(M × N) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1820 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Maximum Number of Accepted Invitations](https://leetcode.com/problems/maximum-number-of-accepted-invitations/)<br>🏢G 2 | 🟡 M | Graph Dfs | [C++](problems/1820.md) | O(M × M × N) | O(N) | ❌ 官方沒有解答 |
| 🔴 生疏 | 2077 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Paths in Maze That Lead to Same Room](https://leetcode.com/problems/paths-in-maze-that-lead-to-same-room/) | 🟡 M | Graph Dfs | [C++](problems/2077.md) | O(E × N / 64) | O(N × N / 64) | ❌ 官方沒有解答 |
| 🔴 生疏 | 2093 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Minimum Cost to Reach City With Discounts](https://leetcode.com/problems/minimum-cost-to-reach-city-with-discounts/) | 🟡 M | Graph Shortest Path | [C++](problems/2093.md) | O((N × D + E × D) × log(N × D)) | O(N × D) | ⏳ 尚未同步 |
| 🔴 生疏 | 2123 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Minimum Operations to Remove Adjacent Ones in Matrix](https://leetcode.com/problems/minimum-operations-to-remove-adjacent-ones-in-matrix/) | 🔴 H | Graph Dfs | [C++](problems/2123.md) | O(E × sqrt(V)) | O(V + E) | ❌ 官方沒有解答 |
| 🔴 生疏 | 2158 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Amount of New Area Painted Each Day](https://leetcode.com/problems/amount-of-new-area-painted-each-day/) | 🔴 H | Union Find | [C++](problems/2158.md) | O((U + N) × α) | O(U) | ❌ 官方沒有解答 |
| 🔴 生疏 | 2204 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Distance to a Cycle in Undirected Graph](https://leetcode.com/problems/distance-to-a-cycle-in-undirected-graph/) | 🔴 H | Graph Bfs | [C++](problems/2204.md) | O(N) | O(N) | ⏳ 尚未同步 |
| 🔴 生疏 | 2307 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Check for Contradictions in Equations](https://leetcode.com/problems/check-for-contradictions-in-equations/) | 🔴 H | Union Find | [C++](problems/2307.md) | O(N + E) | O(N + E) | ❌ 官方沒有解答 |

<a id="review-sorting"></a>
#### 📊 Sorting（41）

| 分類 | # | 題目 | 難度 | 標籤 | 解法檔案 | 時間 | 空間 | 官方解答 |
| --- | --- | --- | --- | --- | --- | --- | --- | --- |
| 🔴 生疏 | 147 | [Insertion Sort List](https://leetcode.com/problems/insertion-sort-list/)<br>🏢G 9 | 🟡 M | Sorting, Insertion Sort | [C++](problems/0147.md) | O(N²) | O(1) |  |
| 🔴 生疏 | 148 | [Sort List](https://leetcode.com/problems/sort-list/)<br>🏢G 8 | 🟡 M | Linked List, Merge Sort | [C++](problems/0148.md) | O(NlogN) | O(logN) |  |
| 🔴 生疏 | 164 | [Maximum Gap](https://leetcode.com/problems/maximum-gap/)<br>🏢G 2 | 🟡 M | Sorting Bucket Sort | [C++](problems/0164.md) | O(N) | O(N) |  |
| 🔴 生疏 | 164 | [Maximum Gap](https://leetcode.com/problems/maximum-gap/)<br>🏢G 2 | 🟡 M | Sorting Radix Sort | [C++](problems/0164.md) | O(N \* D) | O(N) |  |
| 🔴 生疏 | 179 | [Largest Number](https://leetcode.com/problems/largest-number/)<br>🏢G 5 | 🟡 M | Sorting Custom Comparator, String | [C++](problems/0179.md) | O(NlogN\*K) | O(N\*K) |  |
| 🔴 生疏 | 451 | [Sort Characters By Frequency](https://leetcode.com/problems/sort-characters-by-frequency)<br>🏢G 2 | 🟡 M | Sorting Bucket Sort, Hash Table, Bucket Sort | [C++](problems/0451.md) | O(N) | O(N) |  |
| 🔴 生疏 | 506 | [Relative Ranks](https://leetcode.com/problems/relative-ranks/)<br>🏢G 3 | 🟢 E | Sorting Custom Comparator | [C++](problems/0506.md) | O(N log N) | O(N) |  |
| 🔴 生疏 | 539 | [Minimum Time Difference](https://leetcode.com/problems/minimum-time-difference/)<br>🏢G 7 | 🟡 M | Sorting | [C++](problems/0539.md) | O(NlogN) | O(N) |  |
| 🔴 生疏 | 581 | [Shortest Unsorted Continuous Subarray](https://leetcode.com/problems/shortest-unsorted-continuous-subarray/)<br>🏢G 16 | 🟡 M | Sorting, Sorting, Two Pointers | [C++](problems/0581.md) | O(NlogN) | O(N) |  |
| 🔴 生疏 | 648 | [Replace Words](https://leetcode.com/problems/replace-words/)<br>🏢G 2 | 🟡 M | Sorting, Trie | [C++](problems/0648.md) | O(N\*L) | O(M\*L) |  |
| 🔴 生疏 | 765 | [Couples Holding Hands](https://leetcode.com/problems/couples-holding-hands/)<br>🏢G 2 | 🔴 H | Sorting Cycle Decomposition | [C++](problems/0765.md) | O(N α(N)) | O(N) |  |
| 🔴 生疏 | 912 | [Sort an Array](https://leetcode.com/problems/sort-an-array)<br>🏢G 5 | 🟡 M | Sorting Implementation, Divide and Conquer, Sorting | [C++](problems/0912.md) | O(NlogN) | O(logN) |  |
| 🔴 生疏 | 1051 | [Height Checker](https://leetcode.com/problems/height-checker/)<br>🏢G 2 | 🟢 E | Sorting Counting Sort | [C++](problems/1051.md) | O(N) | O(1) |  |
| 🔴 生疏 | 1057 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Campus Bikes](https://leetcode.com/problems/campus-bikes/) | 🟡 M | Sorting Bucket Sort | [C++](problems/1057.md) | O(N × M) | O(N × M) | ⏳ 尚未同步 |
| 🔴 生疏 | 1122 | [Relative Sort Array](https://leetcode.com/problems/relative-sort-array/)<br>🏢G 7 | 🟢 E | Sorting Counting Sort, Counting Sort | [C++](problems/1122.md) | O(N+M) | O(1) |  |
| 🔴 生疏 | 1200 | [Minimum Absolute Difference](https://leetcode.com/problems/minimum-absolute-difference/)<br>🏢G 8 | 🟢 E | Sorting, Sorting | [C++](problems/1200.md) | O(NlogN) | O(N) |  |
| 🔴 生疏 | 1356 | [Sort Integers by The Number of 1 Bits](https://leetcode.com/problems/sort-integers-by-the-number-of-1-bits)<br>🏢G 6 | 🟢 E | Sorting Custom Comparator, Sorting | [C++](problems/1356.md) | O(NlogN) | O(1) |  |
| 🔴 生疏 | 1408 | [String Matching in an Array](https://leetcode.com/problems/string-matching-in-an-array/)<br>🏢G 5 | 🟢 E | Sorting, Sorting | [C++](problems/1408.md) | O(N²\*K) | O(N) |  |
| 🔴 生疏 | 1481 | [Least Number of Unique Integers after K Removals](https://leetcode.com/problems/least-number-of-unique-integers-after-k-removals/) | 🟡 M | Sorting Custom Comparator | [C++](problems/1481.md) | O(NlogN) | O(N) |  |
| 🔴 生疏 | 1636 | [Sort Array by Increasing Frequency](https://leetcode.com/problems/sort-array-by-increasing-frequency)<br>🏢G 2 | 🟢 E | Sorting Custom Comparator, Hash Table, Sorting | [C++](problems/1636.md) | O(NlogN) | O(1) |  |
| 🔴 生疏 | 1772 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Sort Features by Popularity](https://leetcode.com/problems/sort-features-by-popularity/) | 🟡 M | Sorting Custom Comparator | [C++](problems/1772.md) | O(R × W + F log F) | O(F) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1877 | [Minimize Maximum Pair Sum in Array](https://leetcode.com/problems/minimize-maximum-pair-sum-in-array/)<br>🏢G 6 | 🟡 M | Sorting | [C++](problems/1877.md) | O(NlogN) | O(1) |  |
| 🔴 生疏 | 1984 | [Minimum Difference Between Highest and Lowest of K Scores](https://leetcode.com/problems/minimum-difference-between-highest-and-lowest-of-k-scores/)<br>🏢G 4 | 🟢 E | Sorting, Sliding Window | [C++](problems/1984.md) | O(NlogN) | O(1) |  |
| 🔴 生疏 | 2164 | [Sort Even and Odd Indices Independently](https://leetcode.com/problems/sort-even-and-odd-indices-independently/)<br>🏢G 2 | 🟢 E | Sorting Custom Comparator | [C++](problems/2164.md) | O(NlogN) | O(N) | ❌ 官方沒有解答 |
| 🔴 生疏 | 2191 | [Sort the Jumbled Numbers](https://leetcode.com/problems/sort-the-jumbled-numbers/) | 🟡 M | Sorting Custom Comparator | [C++](problems/2191.md) | O(NlogN) | O(N) |  |
| 🔴 生疏 | 2418 | [Sort the People](https://leetcode.com/problems/sort-the-people)<br>🏢G 3 | 🟢 E | Sorting Custom Comparator | [C++](problems/2418.md) | O(NlogN) | O(N) |  |
| 🔴 生疏 | 2418 | [Sort the People](https://leetcode.com/problems/sort-the-people)<br>🏢G 3 | 🟢 E | Sorting Custom Comparator | [C++](problems/2418.md) | O(NlogN) | O(N) |  |
| 🔴 生疏 | 2471 | [Minimum Number of Operations to Sort a Binary Tree by Level](https://leetcode.com/problems/minimum-number-of-operations-to-sort-a-binary-tree-by-level/)<br>🏢G 2 | 🟡 M | Sorting Cycle Decomposition | [C++](problems/2471.md) | O(N log N) | O(N) |  |
| 🔴 生疏 | 2545 | [Sort the Students by Their Kth Score](https://leetcode.com/problems/sort-the-students-by-their-kth-score/) | 🟡 M | Sorting Custom Comparator, Sorting | [C++](problems/2545.md) | O(NlogN) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 2785 | [Sort Vowels in a String](https://leetcode.com/problems/sort-vowels-in-a-string/)<br>🏢G 4 | 🟡 M | Sorting Counting Sort | [C++](problems/2785.md) | O(N) | O(1) |  |
| 🔴 生疏 | 2785 | [Sort Vowels in a String](https://leetcode.com/problems/sort-vowels-in-a-string/)<br>🏢G 4 | 🟡 M | Sorting | [C++](problems/2785.md) | O(N) | O(N) |  |
| 🔴 生疏 | 2932 | [Maximum Strong Pair XOR I](https://leetcode.com/problems/maximum-strong-pair-xor-i/) | 🟢 E | Sorting, Brute Force | [C++](problems/2932.md) | O(NlogN+N²) | O(logN) | ❌ 官方沒有解答 |
| 🔴 生疏 | 2974 | [Minimum Number Game](https://leetcode.com/problems/minimum-number-game/)<br>🏢G 5 | 🟢 E | Sorting | [C++](problems/2974.md) | O(N) | O(N) | ❌ 官方沒有解答 |
| 🔴 生疏 | 3132 | [Find the Integer Added to Array II](https://leetcode.com/problems/find-the-integer-added-to-array-ii/) | 🟡 M | Sorting, Two Pointers | [C++](problems/3132.md) | O(NlogN) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 3517 | [Smallest Palindromic Rearrangement I](https://leetcode.com/problems/smallest-palindromic-rearrangement-i/)<br>🏢G 3 | 🟡 M | Greedy, Counting Sort | [C++](problems/3517.md) | O(N) | O(1) |  |
| 🔴 生疏 | 3551 | [Minimum Swaps to Sort by Digit Sum](https://leetcode.com/problems/minimum-swaps-to-sort-by-digit-sum/)<br>🏢G 4 | 🟡 M | Cycle Decomposition | [C++](problems/3551.md) | O(NlogN) | O(N) |  |
| 🔴 生疏 | 3684 | [Maximize Sum of At Most K Distinct Elements](https://leetcode.com/problems/maximize-sum-of-at-most-k-distinct-elements/) | 🟢 E | Sorting, Set | [C++](problems/3684.md) | O(NlogN) | O(N) | ❌ 官方沒有解答 |
| 🔴 生疏 | 3769 | [Sort Integers by Binary Reflection](https://leetcode.com/problems/sort-integers-by-binary-reflection/) | 🟡 M | Sorting Custom Comparator | [C++](problems/3769.md) | O(NlogN) | O(N) | ❌ 官方沒有解答 |
| 🔴 生疏 | 3913 | [Sort Vowels by Frequency](https://leetcode.com/problems/sort-vowels-by-frequency/) | 🟡 M | Sorting Custom Comparator | [C++](problems/3913.md) | O(NlogN) | O(N) | ❌ 官方沒有解答 |
| 🔵 鞏固中 | 1099 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Two Sum Less Than K](https://leetcode.com/problems/two-sum-less-than-k/) | 🟢 E | Sorting | [C++](problems/1099.md) | O(NlogN) | O(1) | ✅ 已同步官方解答 |
| ⚫ 背誦 | 561 | [Array Partition](https://leetcode.com/problems/array-partition/)<br>🏢G 9 | 🟢 E | Sorting Counting Sort | [C++](problems/0561.md) |  |  | ⏳ 尚未同步 |

<a id="review-dynamic-programming"></a>
#### 🧩 Dynamic Programming（136）

| 分類 | # | 題目 | 難度 | 標籤 | 解法檔案 | 時間 | 空間 | 官方解答 |
| --- | --- | --- | --- | --- | --- | --- | --- | --- |
| 🔴 生疏 | 10 | [Regular Expression Matching](https://leetcode.com/problems/regular-expression-matching/)<br>🏢G 3 | 🔴 H | Dp String | [C++](problems/0010.md) | O(M) | O(M) |  |
| 🔴 生疏 | 44 | [Wildcard Matching](https://leetcode.com/problems/wildcard-matching/)<br>🏢G 31 | 🔴 H | Dp String | [C++](problems/0044.md) | O(M) | O(M) |  |
| 🔴 生疏 | 53 | [Maximum Subarray](https://leetcode.com/problems/maximum-subarray)<br>🏢G 9 | 🟡 M | Dp Kadane | [C++](problems/0053.md) | O(N) | O(N) |  |
| 🔴 生疏 | 63 | [Unique Paths II](https://leetcode.com/problems/unique-paths-ii)<br>🏢G 3 | 🟡 M | Dp Grid Path, Dynamic Programming Grid Path, DP | [C++](problems/0063.md) | O(M\*N) | O(N) |  |
| 🔴 生疏 | 64 | [Minimum Path Sum](https://leetcode.com/problems/minimum-path-sum/)<br>🏢G 5 | 🟡 M | Dp Grid Path | [C++](problems/0064.md) | O(M\*N) | O(1) |  |
| 🔴 生疏 | 72 | [Edit Distance](https://leetcode.com/problems/edit-distance/)<br>🏢G 5 | 🟡 M | Dp Lcs | [C++](problems/0072.md) | O(N\*M) | O(N\*M) |  |
| 🔴 生疏 | 91 | [Decode Ways](https://leetcode.com/problems/decode-ways/)<br>🏢G 2 | 🟡 M | Dp Fibonacci | [C++](problems/0091.md) | O(N) | O(N) |  |
| 🔴 生疏 | 95 | [Unique Binary Search Trees II](https://leetcode.com/problems/unique-binary-search-trees-ii/)<br>🏢G 10 | 🟡 M | Dp Interval | [C++](problems/0095.md) | O(Catalan(N) \* N) | O(Catalan(N) \* N) |  |
| 🔴 生疏 | 96 | [Unique Binary Search Trees](https://leetcode.com/problems/unique-binary-search-trees)<br>🏢G 2 | 🟡 M | Dynamic Programming, Math | [C++](problems/0096.md) | O(N²) | O(N) |  |
| 🔴 生疏 | 97 | [Interleaving String](https://leetcode.com/problems/interleaving-string/)<br>🏢G 17 | 🟡 M | Dynamic Programming Lcs, Two Strings | [C++](problems/0097.md) | O(M \* N) | O(M \* N) |  |
| 🔴 生疏 | 115 | [Distinct Subsequences](https://leetcode.com/problems/distinct-subsequences/)<br>🏢G 8 | 🔴 H | Dynamic Programming Lcs, DP | [C++](problems/0115.md) | O(S\*T) | O(T) |  |
| 🔴 生疏 | 118 | [Pascal's Triangle](https://leetcode.com/problems/pascals-triangle/)<br>🏢G 7 | 🟢 E | Array | [C++](problems/0118.md) | O(N²) | O(1) |  |
| 🔴 生疏 | 120 | [Triangle](https://leetcode.com/problems/triangle/)<br>🏢G 24 | 🟡 M | Dp Grid Path | [C++](problems/0120.md) | O(N²) | O(N) |  |
| 🔴 生疏 | 121 | [Best Time to Buy and Sell Stock](https://leetcode.com/problems/best-time-to-buy-and-sell-stock/)<br>🏢G 17 | 🟢 E | Dp State Machine, Dynamic Programming State Machine | [C++](problems/0121.md) | O(N) | O(1) |  |
| 🔴 生疏 | 122 | [Best Time to Buy and Sell Stock II](https://leetcode.com/problems/best-time-to-buy-and-sell-stock-ii/)<br>🏢G 2 | 🟡 M | Dp State Machine | [C++](problems/0122.md) | O(N) | O(1) |  |
| 🔴 生疏 | 123 | [Best Time to Buy and Sell Stock III](https://leetcode.com/problems/best-time-to-buy-and-sell-stock-iii/)<br>🏢G 4 | 🔴 H | Dp State Machine | [C++](problems/0123.md) | O(N) | O(1) |  |
| 🔴 生疏 | 139 | [Word Break](https://leetcode.com/problems/word-break/)<br>🏢G 4 | 🟡 M | Dp Knapsack, Unbounded Knapsack | [C++](problems/0139.md) | O(N³) | O(N) |  |
| 🔴 生疏 | 152 | [Maximum Product Subarray](https://leetcode.com/problems/maximum-product-subarray/)<br>🏢G 9 | 🟡 M | Dp Kadane, Array | [C++](problems/0152.md) | O(N) | O(1) |  |
| 🔴 生疏 | 188 | [Best Time to Buy and Sell Stock IV](https://leetcode.com/problems/best-time-to-buy-and-sell-stock-iv/)<br>🏢G 14 | 🔴 H | Dp State Machine | [C++](problems/0188.md) | O(N\*K) | O(K) |  |
| 🔴 生疏 | 198 | [House Robber](https://leetcode.com/problems/house-robber/)<br>🏢G 7 | 🟡 M | Dp Fibonacci | [C++](problems/0198.md) | O(N) | O(1) |  |
| 🔴 生疏 | 198 | [House Robber](https://leetcode.com/problems/house-robber/)<br>🏢G 7 | 🟡 M | Dp Fibonacci | [C++](problems/0198.md) | O(N) | O(N) |  |
| 🔴 生疏 | 213 | [House Robber II](https://leetcode.com/problems/house-robber-ii/)<br>🏢G 4 | 🟡 M | Dp Fibonacci | [C++](problems/0213.md) | O(N) | O(1) |  |
| 🔴 生疏 | 213 | [House Robber II](https://leetcode.com/problems/house-robber-ii/)<br>🏢G 4 | 🟡 M | Dp Fibonacci | [C++](problems/0213.md) | O(N) | O(N) |  |
| 🔴 生疏 | 221 | [Maximal Square](https://leetcode.com/problems/maximal-square/)<br>🏢G 5 | 🟡 M | Dp Grid Path | [C++](problems/0221.md) | O(M\*N) | O(M\*N) |  |
| 🔴 生疏 | 233 | [Number of Digit One](https://leetcode.com/problems/number-of-digit-one/)<br>🏢G 2 | 🔴 H | Dp Digit | [C++](problems/0233.md) | O(log N) | O(1) |  |
| 🔴 生疏 | 256 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Paint House](https://leetcode.com/problems/paint-house/)<br>🏢G 2 | 🟡 M | Dp State Machine | [C++](problems/0256.md) | O(N) | O(1) | ⏳ 尚未同步 |
| 🔴 生疏 | 264 | [Ugly Number II](https://leetcode.com/problems/ugly-number-ii/)<br>🏢G 3 | 🟡 M | Dp Greedy Pointer | [C++](problems/0264.md) | O(N) | O(N) |  |
| 🔴 生疏 | 265 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Paint House II](https://leetcode.com/problems/paint-house-ii/) | 🔴 H | Dp State Machine | [C++](problems/0265.md) | O(N × K) | O(1) | ⏳ 尚未同步 |
| 🔴 生疏 | 276 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Paint Fence](https://leetcode.com/problems/paint-fence/)<br>🏢G 2 | 🟡 M | Dp Fibonacci | [C++](problems/0276.md) | O(N) | O(1) | ⏳ 尚未同步 |
| 🔴 生疏 | 279 | [Perfect Squares](https://leetcode.com/problems/perfect-squares/)<br>🏢G 2 | 🟡 M | Dp Knapsack, Unbounded Knapsack | [C++](problems/0279.md) | O(N\*√N) | O(N) |  |
| 🔴 生疏 | 300 | [Longest Increasing Subsequence](https://leetcode.com/problems/longest-increasing-subsequence)<br>🏢G 3 | 🟡 M | Dp Lis | [C++](problems/0300.md) | O(N²) | O(N) |  |
| 🔴 生疏 | 309 | [Best Time to Buy and Sell Stock with Cooldown](https://leetcode.com/problems/best-time-to-buy-and-sell-stock-with-cooldown/)<br>🏢G 12 | 🟡 M | Dp State Machine | [C++](problems/0309.md) | O(N) | O(1) |  |
| 🔴 生疏 | 312 | [Burst Balloons](https://leetcode.com/problems/burst-balloons/)<br>🏢G 8 | 🔴 H | Dp Interval | [C++](problems/0312.md) | O(N³) | O(N²) |  |
| 🔴 生疏 | 313 | [Super Ugly Number](https://leetcode.com/problems/super-ugly-number/) | 🟡 M | Dp Greedy Pointer | [C++](problems/0313.md) | O(N\*K) | O(N+K) | ❌ 官方沒有解答 |
| 🔴 生疏 | 322 | [Coin Change](https://leetcode.com/problems/coin-change/)<br>🏢G 2 | 🟡 M | Dp Knapsack, Unbounded Knapsack | [C++](problems/0322.md) | O(A\*N) | O(A) |  |
| 🔴 生疏 | 337 | [House Robber III](https://leetcode.com/problems/house-robber-iii/)<br>🏢G 14 | 🟡 M | Dp Tree | [C++](problems/0337.md) | O(N) | O(H) |  |
| 🔴 生疏 | 338 | [Counting Bits](https://leetcode.com/problems/counting-bits)<br>🏢G 2 | 🟢 E | Dp Bitmask | [C++](problems/0338.md) | O(N) | O(N) |  |
| 🔴 生疏 | 354 | [Russian Doll Envelopes](https://leetcode.com/problems/russian-doll-envelopes/)<br>🏢G 7 | 🔴 H | Dp Lis | [C++](problems/0354.md) | O(N log N) | O(N) |  |
| 🔴 生疏 | 375 | [Guess Number Higher or Lower II](https://leetcode.com/problems/guess-number-higher-or-lower-ii/)<br>🏢G 2 | 🟡 M | Dp Interval | [C++](problems/0375.md) | O(N³) | O(N²) |  |
| 🔴 生疏 | 377 | [Combination Sum IV](https://leetcode.com/problems/combination-sum-iv/)<br>🏢G 14 | 🟡 M | Dp Knapsack, Unbounded Knapsack | [C++](problems/0377.md) | O(A\*N) | O(A) |  |
| 🔴 生疏 | 416 | [Partition Equal Subset Sum](https://leetcode.com/problems/partition-equal-subset-sum/)<br>🏢G 4 | 🟡 M | Dp Knapsack, 0-1 Knapsack | [C++](problems/0416.md) | O(N\*S) | O(NS) | ✅ 已同步官方解答 |
| 🔴 生疏 | 446 | [Arithmetic Slices II - Subsequence](https://leetcode.com/problems/arithmetic-slices-ii-subsequence/) | 🔴 H | Dp Subsequences | [C++](problems/0446.md) | O(N²) | O(N²) |  |
| 🔴 生疏 | 464 | [Can I Win](https://leetcode.com/problems/can-i-win/)<br>🏢G 4 | 🟡 M | Dp Game Theory | [C++](problems/0464.md) | O(2^N \* N) | O(2^N) | ❌ 官方沒有解答 |
| 🔴 生疏 | 471 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Encode String with Shortest Length](https://leetcode.com/problems/encode-string-with-shortest-length/) | 🔴 H | Dp Interval | [C++](problems/0471.md) | O(N^3) | O(N^2) | ❌ 官方沒有解答 |
| 🔴 生疏 | 474 | [Ones and Zeroes](https://leetcode.com/problems/ones-and-zeroes/) | 🟡 M | Dp Knapsack, 0-1 Knapsack | [C++](problems/0474.md) | O(LM\*N) | O(M\*N) |  |
| 🔴 生疏 | 486 | [Predict the Winner](https://leetcode.com/problems/predict-the-winner/)<br>🏢G 7 | 🟡 M | Dp Game Theory | [C++](problems/0486.md) | O(N²) | O(N²) |  |
| 🔴 生疏 | 494 | [Target Sum](https://leetcode.com/problems/target-sum/)<br>🏢G 2 | 🟡 M | Dp Knapsack, 0-1 Knapsack | [C++](problems/0494.md) | O(N\*S) | O(S) |  |
| 🔴 生疏 | 509 | [Fibonacci Number](https://leetcode.com/problems/fibonacci-number)<br>🏢G 6 | 🟢 E | Dynamic Programming, Dynamic Programming Fibonacci | [C++](problems/0509.md) | O(N) | O(1) |  |
| 🔴 生疏 | 509 | [Fibonacci Number](https://leetcode.com/problems/fibonacci-number)<br>🏢G 6 | 🟢 E | Dynamic Programming Fibonacci | [C++](problems/0509.md) | O(N) | O(N) |  |
| 🔴 生疏 | 516 | [Longest Palindromic Subsequence](https://leetcode.com/problems/longest-palindromic-subsequence/)<br>🏢G 3 | 🟡 M | Dp Lis, Dynamic Programming Lcs, DP | [C++](problems/0516.md) | O(N²) | O(N) |  |
| 🔴 生疏 | 518 | [Coin Change II](https://leetcode.com/problems/coin-change-ii/)<br>🏢G 2 | 🟡 M | Dp Knapsack, Unbounded Knapsack | [C++](problems/0518.md) | O(N\*A) | O(A) |  |
| 🔴 生疏 | 562 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Longest Line of Consecutive One in Matrix](https://leetcode.com/problems/longest-line-of-consecutive-one-in-matrix/) | 🟡 M | Dp Grid Path | [C++](problems/0562.md) | O(M × N) | O(M × N) | ⏳ 尚未同步 |
| 🔴 生疏 | 568 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Maximum Vacation Days](https://leetcode.com/problems/maximum-vacation-days/) | 🔴 H | Dynamic Programming | [C++](problems/0568.md) | O(K × N^2) | O(N) | ⏳ 尚未同步 |
| 🔴 生疏 | 583 | [Delete Operation for Two Strings](https://leetcode.com/problems/delete-operation-for-two-strings)<br>🏢G 7 | 🟡 M | Dp Lcs | [C++](problems/0583.md) | O(M\*N) | O(M\*N) |  |
| 🔴 生疏 | 634 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Find the Derangement of An Array](https://leetcode.com/problems/find-the-derangement-of-an-array/) | 🟡 M | Dp Fibonacci | [C++](problems/0634.md) | O(N) | O(1) | ⏳ 尚未同步 |
| 🔴 生疏 | 646 | [Maximum Length of Pair Chain](https://leetcode.com/problems/maximum-length-of-pair-chain/)<br>🏢G 2 | 🟡 M | Dp Lis | [C++](problems/0646.md) | O(N²) | O(N) |  |
| 🔴 生疏 | 651 [🔒](https://smartcsie.github.io/leetcode/premium/) | [4 Keys Keyboard](https://leetcode.com/problems/4-keys-keyboard/) | 🟡 M | Dynamic Programming | [C++](problems/0651.md) | O(N^2) | O(N) | ⏳ 尚未同步 |
| 🔴 生疏 | 656 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Coin Path](https://leetcode.com/problems/coin-path/) | 🔴 H | Dynamic Programming | [C++](problems/0656.md) | O(N × maxJump) | O(N) | ⏳ 尚未同步 |
| 🔴 生疏 | 673 | [Number of Longest Increasing Subsequence](https://leetcode.com/problems/number-of-longest-increasing-subsequence/)<br>🏢G 9 | 🟡 M | Dp Lis | [C++](problems/0673.md) | O(N²) | O(N) |  |
| 🔴 生疏 | 674 | [Longest Continuous Increasing Subsequence](https://leetcode.com/problems/longest-continuous-increasing-subsequence/)<br>🏢G 9 | 🟢 E | Dp Kadane | [C++](problems/0674.md) | O(N) | O(N) |  |
| 🔴 生疏 | 688 | [Knight Probability in Chessboard](https://leetcode.com/problems/knight-probability-in-chessboard/)<br>🏢G 4 | 🟡 M | Dp Probability | [C++](problems/0688.md) | O(K | O(N²) |  |
| 🔴 生疏 | 698 | [Partition to K Equal Sum Subsets](https://leetcode.com/problems/partition-to-k-equal-sum-subsets/)<br>🏢G 2 | 🟡 M | Dp Bitmask | [C++](problems/0698.md) | O(2^N \* N) | O(2^N) |  |
| 🔴 生疏 | 712 | [Minimum ASCII Delete Sum for Two Strings](https://leetcode.com/problems/minimum-ascii-delete-sum-for-two-strings/)<br>🏢G 5 | 🟡 M | Dp Lcs | [C++](problems/0712.md) | O(M×N) | O(M×N) |  |
| 🔴 生疏 | 714 | [Best Time to Buy and Sell Stock with Transaction Fee](https://leetcode.com/problems/best-time-to-buy-and-sell-stock-with-transaction-fee/)<br>🏢G 2 | 🟡 M | Dp State Machine | [C++](problems/0714.md) | O(N) | O(1) |  |
| 🔴 生疏 | 718 | [Maximum Length of Repeated Subarray](https://leetcode.com/problems/maximum-length-of-repeated-subarray/)<br>🏢G 2 | 🟡 M | Dp Lcs | [C++](problems/0718.md) | O(N\*M) | O(M) |  |
| 🔴 生疏 | 727 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Minimum Window Subsequence](https://leetcode.com/problems/minimum-window-subsequence/) | 🔴 H | Dp Subsequences | [C++](problems/0727.md) | O(N × M) | O(M) | ❌ 官方沒有解答 |
| 🔴 生疏 | 746 | [Min Cost Climbing Stairs](https://leetcode.com/problems/min-cost-climbing-stairs/)<br>🏢G 18 | 🟢 E | Dp Fibonacci | [C++](problems/0746.md) | O(N) | O(N) |  |
| 🔴 生疏 | 746 | [Min Cost Climbing Stairs](https://leetcode.com/problems/min-cost-climbing-stairs/)<br>🏢G 18 | 🟢 E | Dp Fibonacci | [C++](problems/0746.md) | O(N) | O(1) |  |
| 🔴 生疏 | 808 | [Soup Servings](https://leetcode.com/problems/soup-servings/)<br>🏢G 15 | 🟡 M | Dp Probability | [C++](problems/0808.md) | O((N/25)²) | O((N/25)²) |  |
| 🔴 生疏 | 837 | [New 21 Game](https://leetcode.com/problems/new-21-game/)<br>🏢G 11 | 🟡 M | Dp Probability | [C++](problems/0837.md) | O(N) | O(N) | ❌ 官方沒有解答 |
| 🔴 生疏 | 847 | [Shortest Path Visiting All Nodes](https://leetcode.com/problems/shortest-path-visiting-all-nodes/)<br>🏢G 9 | 🔴 H | Dp Bitmask | [C++](problems/0847.md) | O(N² \* 2^N) | O(N \* 2^N) |  |
| 🔴 生疏 | 877 | [Stone Game](https://leetcode.com/problems/stone-game/)<br>🏢G 10 | 🟡 M | Dp Game Theory | [C++](problems/0877.md) | O(N²) | O(N²) |  |
| 🔴 生疏 | 898 | [Bitwise ORs of Subarrays](https://leetcode.com/problems/bitwise-ors-of-subarrays/) | 🟡 M | Bit Manipulation, Dynamic Programming | [C++](problems/0898.md) | O(N\*30) | O(N\*30) |  |
| 🔴 生疏 | 902 | [Numbers At Most N Given Digit Set](https://leetcode.com/problems/numbers-at-most-n-given-digit-set/)<br>🏢G 2 | 🔴 H | Dp Digit | [C++](problems/0902.md) | O(len(N) \* len(digits)) | O(1) |  |
| 🔴 生疏 | 918 | [Maximum Sum Circular Subarray](https://leetcode.com/problems/maximum-sum-circular-subarray/) | 🟡 M | Array, Kadane's Algorithm | [C++](problems/0918.md) | O(N) | O(1) |  |
| 🔴 生疏 | 926 | [Flip String to Monotone Increasing](https://leetcode.com/problems/flip-string-to-monotone-increasing/)<br>🏢G 4 | 🟡 M | Dynamic Programming State Machine | [C++](problems/0926.md) | O(N) | O(1) |  |
| 🔴 生疏 | 931 | [Minimum Falling Path Sum](https://leetcode.com/problems/minimum-falling-path-sum/)<br>🏢G 2 | 🟡 M | Dp Grid Path | [C++](problems/0931.md) | O(N²) | O(N) |  |
| 🔴 生疏 | 940 | [Distinct Subsequences II](https://leetcode.com/problems/distinct-subsequences-ii/)<br>🏢G 5 | 🔴 H | Dp Subsequences | [C++](problems/0940.md) | O(N) | O(1) |  |
| 🔴 生疏 | 943 | [Find the Shortest Superstring](https://leetcode.com/problems/find-the-shortest-superstring/)<br>🏢G 6 | 🔴 H | Dp Bitmask | [C++](problems/0943.md) | O(N² \* 2^N) | O(N \* 2^N) |  |
| 🔴 生疏 | 968 | [Binary Tree Cameras](https://leetcode.com/problems/binary-tree-cameras/)<br>🏢G 2 | 🔴 H | Dp Tree | [C++](problems/0968.md) | O(N) | O(H) |  |
| 🔴 生疏 | 983 | [Minimum Cost For Tickets](https://leetcode.com/problems/minimum-cost-for-tickets/)<br>🏢G 4 | 🟡 M | Dp Knapsack, Unbounded Knapsack | [C++](problems/0983.md) | O(D log D) | O(D) |  |
| 🔴 生疏 | 1000 | [Minimum Cost to Merge Stones](https://leetcode.com/problems/minimum-cost-to-merge-stones/)<br>🏢G 4 | 🔴 H | Dp Interval | [C++](problems/1000.md) | O(N³ / K) | O(N²) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1012 | [Numbers With Repeated Digits](https://leetcode.com/problems/numbers-with-repeated-digits/)<br>🏢G 2 | 🔴 H | Dp Digit | [C++](problems/1012.md) | O(D²) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1035 | [Uncrossed Lines](https://leetcode.com/problems/uncrossed-lines/)<br>🏢G 2 | 🟡 M | Dp Lcs | [C++](problems/1035.md) | O(N\*M) | O(M) |  |
| 🔴 生疏 | 1039 | [Minimum Score Triangulation of Polygon](https://leetcode.com/problems/minimum-score-triangulation-of-polygon/)<br>🏢G 4 | 🟡 M | Dp Interval | [C++](problems/1039.md) | O(N³) | O(N²) |  |
| 🔴 生疏 | 1049 | [Last Stone Weight II](https://leetcode.com/problems/last-stone-weight-ii/)<br>🏢G 2 | 🟡 M | 0-1 Knapsack | [C++](problems/1049.md) | O(N\*S) | O(S) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1066 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Campus Bikes II](https://leetcode.com/problems/campus-bikes-ii/) | 🟡 M | Dp Bitmask | [C++](problems/1066.md) | O(2^M × M) | O(2^M) | ⏳ 尚未同步 |
| 🔴 生疏 | 1092 | [Shortest Common Supersequence](https://leetcode.com/problems/shortest-common-supersequence/)<br>🏢G 2 | 🔴 H | Dynamic Programming Lcs | [C++](problems/1092.md) | O(N\*M) | O(N\*M) |  |
| 🔴 生疏 | 1125 | [Smallest Sufficient Team](https://leetcode.com/problems/smallest-sufficient-team/) | 🔴 H | Dp Digit | [C++](problems/1125.md) | O(2^M \* N) | O(2^M) |  |
| 🔴 生疏 | 1130 | [Minimum Cost Tree From Leaf Values](https://leetcode.com/problems/minimum-cost-tree-from-leaf-values/)<br>🏢G 5 | 🟡 M | Dp Interval | [C++](problems/1130.md) | O(N³) | O(N²) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1137 | [N-th Tribonacci Number](https://leetcode.com/problems/n-th-tribonacci-number/)<br>🏢G 3 | 🟢 E | Dp Fibonacci, Dynamic Programming Fibonacci, DP | [C++](problems/1137.md) | O(N) | O(1) |  |
| 🔴 生疏 | 1137 | [N-th Tribonacci Number](https://leetcode.com/problems/n-th-tribonacci-number/)<br>🏢G 3 | 🟢 E | Dp Fibonacci, Dynamic Programming Fibonacci | [C++](problems/1137.md) | O(N) | O(N) |  |
| 🔴 生疏 | 1140 | [Stone Game II](https://leetcode.com/problems/stone-game-ii/)<br>🏢G 5 | 🟡 M | Dp Game Theory | [C++](problems/1140.md) | O(N³) | O(N²) |  |
| 🔴 生疏 | 1143 | [Longest Common Subsequence](https://leetcode.com/problems/longest-common-subsequence)<br>🏢G 3 | 🟡 M | Dp Lcs | [C++](problems/1143.md) | O(M\*N) | O(M\*N) |  |
| 🔴 生疏 | 1216 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Valid Palindrome III](https://leetcode.com/problems/valid-palindrome-iii/) | 🔴 H | Dp Interval | [C++](problems/1216.md) | O(N^2) | O(N^2) | ⏳ 尚未同步 |
| 🔴 生疏 | 1230 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Toss Strange Coins](https://leetcode.com/problems/toss-strange-coins/) | 🟡 M | Dp Probability | [C++](problems/1230.md) | O(N × target) | O(target) | ⏳ 尚未同步 |
| 🔴 生疏 | 1246 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Palindrome Removal](https://leetcode.com/problems/palindrome-removal/) | 🔴 H | Dp Interval | [C++](problems/1246.md) | O(N^3) | O(N^2) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1259 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Handshakes That Don't Cross](https://leetcode.com/problems/handshakes-that-dont-cross/) | 🔴 H | Dynamic Programming | [C++](problems/1259.md) | O(N^2) | O(N) | ⏳ 尚未同步 |
| 🔴 生疏 | 1277 | [Count Square Submatrices with All Ones](https://leetcode.com/problems/count-square-submatrices-with-all-ones/)<br>🏢G 20 | 🟡 M | Dynamic Programming Grid Path, Matrix | [C++](problems/1277.md) | O(M\*N) | O(1) |  |
| 🔴 生疏 | 1312 | [Minimum Insertion Steps to Make a String Palindrome](https://leetcode.com/problems/minimum-insertion-steps-to-make-a-string-palindrome/)<br>🏢G 3 | 🔴 H | Dynamic Programming Lcs | [C++](problems/1312.md) | O(N²) | O(N²) |  |
| 🔴 生疏 | 1373 | [Maximum Sum BST in Binary Tree](https://leetcode.com/problems/maximum-sum-bst-in-binary-tree/)<br>🏢G 9 | 🔴 H | Dp Tree | [C++](problems/1373.md) | O(N) | O(H) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1406 | [Stone Game III](https://leetcode.com/problems/stone-game-iii/)<br>🏢G 2 | 🔴 H | Dp Game Theory | [C++](problems/1406.md) | O(N) | O(N) |  |
| 🔴 生疏 | 1425 | [Constrained Subsequence Sum](https://leetcode.com/problems/constrained-subsequence-sum/)<br>🏢G 4 | 🔴 H | Dp Subsequences | [C++](problems/1425.md) | O(N) | O(N) |  |
| 🔴 生疏 | 1434 | [Number of Ways to Wear Different Hats to Each Other](https://leetcode.com/problems/number-of-ways-to-wear-different-hats-to-each-other/) | 🔴 H | Dp Digit | [C++](problems/1434.md) | O(40 \* 2^N \* 平均每頂帽子對應的人數) | O(40 \* 2^N) |  |
| 🔴 生疏 | 1467 | [Probability of a Two Boxes Having The Same Number of Distinct Balls](https://leetcode.com/problems/probability-of-a-two-boxes-having-the-same-number-of-distinct-balls/) | 🔴 H | Dp Probability | [C++](problems/1467.md) | O(∏(balls[i]+1)) | O(K) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1510 | [Stone Game IV](https://leetcode.com/problems/stone-game-iv/)<br>🏢G 3 | 🔴 H | Dp Game Theory | [C++](problems/1510.md) | O(N \* √N) | O(N) |  |
| 🔴 生疏 | 1548 [🔒](https://smartcsie.github.io/leetcode/premium/) | [The Most Similar Path in a Graph](https://leetcode.com/problems/the-most-similar-path-in-a-graph/) | 🔴 H | Dynamic Programming | [C++](problems/1548.md) | O(M × E) | O(M × N) | ⏳ 尚未同步 |
| 🔴 生疏 | 1567 | [Maximum Length of Subarray With Positive Product](https://leetcode.com/problems/maximum-length-of-subarray-with-positive-product/)<br>🏢G 2 | 🟡 M | Dp Kadane | [C++](problems/1567.md) | O(N) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1641 | [Count Sorted Vowel Strings](https://leetcode.com/problems/count-sorted-vowel-strings/)<br>🏢G 2 | 🟡 M | Math, Dynamic Programming | [C++](problems/1641.md) | O(1) | O(1) |  |
| 🔴 生疏 | 1653 | [Minimum Deletions to Make String Balanced](https://leetcode.com/problems/minimum-deletions-to-make-string-balanced/)<br>🏢G 8 | 🟡 M | Dp State Machine | [C++](problems/1653.md) | O(N) | O(1) |  |
| 🔴 生疏 | 1668 | [Maximum Repeating Substring](https://leetcode.com/problems/maximum-repeating-substring/)<br>🏢G 2 | 🟢 E | String | [C++](problems/1668.md) | O(N\*M²) | O(M) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1682 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Longest Palindromic Subsequence II](https://leetcode.com/problems/longest-palindromic-subsequence-ii/) | 🟡 M | Dp Subsequences | [C++](problems/1682.md) | O(26 × N^2) | O(26 × N^2) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1692 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Count Ways to Distribute Candies](https://leetcode.com/problems/count-ways-to-distribute-candies/) | 🔴 H | Dynamic Programming | [C++](problems/1692.md) | O(N × K) | O(K) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1746 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Maximum Subarray Sum After One Operation](https://leetcode.com/problems/maximum-subarray-sum-after-one-operation/) | 🟡 M | Dp Kadane | [C++](problems/1746.md) | O(N) | O(1) | ⏳ 尚未同步 |
| 🔴 生疏 | 1908 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Game of Nim](https://leetcode.com/problems/game-of-nim/) | 🟡 M | Dp Game Theory | [C++](problems/1908.md) | O(N) | O(1) | ⏳ 尚未同步 |
| 🔴 生疏 | 1964 | [Find the Longest Valid Obstacle Course at Each Position](https://leetcode.com/problems/find-the-longest-valid-obstacle-course-at-each-position/) | 🔴 H | Dp Lis | [C++](problems/1964.md) | O(N log N) | O(N) |  |
| 🔴 生疏 | 1986 | [Minimum Number of Work Sessions to Finish the Tasks](https://leetcode.com/problems/minimum-number-of-work-sessions-to-finish-the-tasks/) | 🟡 M | Dp Bitmask | [C++](problems/1986.md) | O(3^N) | O(2^N) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1987 | [Number of Unique Good Subsequences](https://leetcode.com/problems/number-of-unique-good-subsequences/) | 🔴 H | Dp Subsequences | [C++](problems/1987.md) | O(N) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 2035 | [Partition Array Into Two Arrays to Minimize Sum Difference](https://leetcode.com/problems/partition-array-into-two-arrays-to-minimize-sum-difference/)<br>🏢G 6 | 🔴 H | Dp Knapsack, 0-1 Knapsack | [C++](problems/2035.md) | O(N \* 2^(N/2)) | O(2^(N/2)) | ❌ 官方沒有解答 |
| 🔴 生疏 | 2036 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Maximum Alternating Subarray Sum](https://leetcode.com/problems/maximum-alternating-subarray-sum/) | 🟡 M | Dp Kadane | [C++](problems/2036.md) | O(N) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 2052 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Minimum Cost to Separate Sentence Into Rows](https://leetcode.com/problems/minimum-cost-to-separate-sentence-into-rows/) | 🟡 M | Dynamic Programming | [C++](problems/2052.md) | O(W^2) | O(W) | ❌ 官方沒有解答 |
| 🔴 生疏 | 2143 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Choose Numbers From Two Arrays in Range](https://leetcode.com/problems/choose-numbers-from-two-arrays-in-range/) | 🔴 H | Dp Knapsack | [C++](problems/2143.md) | O(N × S) | O(S) | ❌ 官方沒有解答 |
| 🔴 生疏 | 2184 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Number of Ways to Build Sturdy Brick Wall](https://leetcode.com/problems/number-of-ways-to-build-sturdy-brick-wall/)<br>🏢G 7 | 🟡 M | Dp Bitmask | [C++](problems/2184.md) | O(R^2 × H) | O(R^2) | ❌ 官方沒有解答 |
| 🔴 生疏 | 2189 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Number of Ways to Build House of Cards](https://leetcode.com/problems/number-of-ways-to-build-house-of-cards/) | 🟡 M | Dp Knapsack | [C++](problems/2189.md) | O(N^2) | O(N) | ❌ 官方沒有解答 |
| 🔴 生疏 | 2246 | [Difference Between Maximum and Minimum Price Sum](https://leetcode.com/problems/difference-between-maximum-and-minimum-price-sum/) | 🔴 H | Dp Tree | [C++](problems/2246.md) | O(N) | O(N) |  |
| 🔴 生疏 | 2247 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Maximum Cost of Trip With K Highways](https://leetcode.com/problems/maximum-cost-of-trip-with-k-highways/) | 🔴 H | Dp Bitmask | [C++](problems/2247.md) | O(2^N × N^2) | O(2^N × N) | ❌ 官方沒有解答 |
| 🔴 生疏 | 2263 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Make Array Non-decreasing or Non-increasing](https://leetcode.com/problems/make-array-non-decreasing-or-non-increasing/) | 🔴 H | Dynamic Programming | [C++](problems/2263.md) | O(N log N) | O(N) | ❌ 官方沒有解答 |
| 🔴 生疏 | 2266 | [Count Number of Texts](https://leetcode.com/problems/count-number-of-texts/) | 🟡 M | Dp Fibonacci | [C++](problems/2266.md) | O(N) | O(最長連續按鍵長度) | ❌ 官方沒有解答 |
| 🔴 生疏 | 2291 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Maximum Profit From Trading Stocks](https://leetcode.com/problems/maximum-profit-from-trading-stocks/) | 🟡 M | Dp Knapsack | [C++](problems/2291.md) | O(N × budget) | O(budget) | ❌ 官方沒有解答 |
| 🔴 生疏 | 2297 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Jump Game VIII](https://leetcode.com/problems/jump-game-viii/) | 🟡 M | Dynamic Programming | [C++](problems/2297.md) | O(N) | O(N) | ❌ 官方沒有解答 |
| 🔴 生疏 | 2376 | [Count Special Integers](https://leetcode.com/problems/count-special-integers/)<br>🏢G 2 | 🔴 H | Dp Digit | [C++](problems/2376.md) | O(D²) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 2707 | [Extra Characters in a String](https://leetcode.com/problems/extra-characters-in-a-string/)<br>🏢G 4 | 🟡 M | Dp Knapsack, Unbounded Knapsack | [C++](problems/2707.md) | O(N³) | O(N+D) |  |
| 🔴 生疏 | 2826 | [Sorting Three Groups](https://leetcode.com/problems/sorting-three-groups/) | 🟡 M | Dp Lis, Dynamic Programming Lis, Longest Non-Decreasing Subsequence | [C++](problems/2826.md) | O(N) | O(1) | ❌ 官方沒有解答 |
| 🟣 易忘 | 392 | [Is Subsequence](https://leetcode.com/problems/is-subsequence/)<br>🏢G 3 | 🟢 E | Dp Lcs | [C++](problems/0392.md) | O(S\*T) | O(S\*T) | ✅ 已同步官方解答 |
| ⚫ 背誦 | 70 | [Climbing Stairs](https://leetcode.com/problems/climbing-stairs)<br>🏢G 11 | 🟢 E | Dp Fibonacci | [C++](problems/0070.md) |  |  | ✅ 已同步官方解答 |
| ⚫ 背誦 | 1025 | [Divisor Game](https://leetcode.com/problems/divisor-game/)<br>🏢G 10 | 🟢 E | Dp Game Theory | [C++](problems/1025.md) | O(n^2) | O(n) | ❌ 官方沒有解答 |

<a id="review-greedy"></a>
#### 🧩 Greedy（86）

| 分類 | # | 題目 | 難度 | 標籤 | 解法檔案 | 時間 | 空間 | 官方解答 |
| --- | --- | --- | --- | --- | --- | --- | --- | --- |
| 🟠 再練習 | 280 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Wiggle Sort](https://leetcode.com/problems/wiggle-sort/) | 🟡 M | Greedy | [C++](problems/0280.md) | O(N) | O(1) | ✅ 已同步官方解答 |
| 🟠 再練習 | 409 | [Longest Palindrome](https://leetcode.com/problems/longest-palindrome/)<br>🏢G 9 | 🟢 E | Greedy Frequency Merging | [C++](problems/0409.md) | O(N) | O(K) | ✅ 已同步官方解答 |
| 🟠 再練習 | 605 | [Can Place Flowers](https://leetcode.com/problems/can-place-flowers/)<br>🏢G 5 | 🟢 E | Greedy | [C++](problems/0605.md) | O(N) | O(1) | 🌟 優於官方解答 |
| 🟠 再練習 | 624 | [Maximum Distance in Arrays](https://leetcode.com/problems/maximum-distance-in-arrays)<br>🏢G 3 | 🟡 M | Greedy | [C++](problems/0624.md) | O(N) | O(1) | ✅ 已同步官方解答 |
| 🟠 再練習 | 976 | [Largest Perimeter Triangle](https://leetcode.com/problems/largest-perimeter-triangle/)<br>🏢G 8 | 🟢 E | Greedy Sorting Decision | [C++](problems/0976.md) | O(N log N) | O(1) | ✅ 已同步官方解答 |
| 🟠 再練習 | 984 | [String Without AAA or BBB](https://leetcode.com/problems/string-without-aaa-or-bbb/)<br>🏢G 3 | 🟡 M | Greedy String Construction | [C++](problems/0984.md) | O(A + B) | O(A + B) | ✅ 已同步官方解答 |
| 🟠 再練習 | 1005 | [Maximize Sum Of Array After K Negations](https://leetcode.com/problems/maximize-sum-of-array-after-k-negations/)<br>🏢G 2 | 🟢 E | Greedy Sorting Decision | [C++](problems/1005.md) | O(NlogN) | O(1) | ❌ 官方沒有解答 |
| 🟠 再練習 | 2645 | [Minimum Additions to Make Valid String](https://leetcode.com/problems/minimum-additions-to-make-valid-string/) | 🟡 M | Greedy Validity Repair | [C++](problems/2645.md) | O(N) | O(1) | ❌ 官方沒有解答 |
| 🟠 再練習 | 3016 | [Minimum Number of Pushes to Type Word II](https://leetcode.com/problems/minimum-number-of-pushes-to-type-word-ii/) | 🟡 M | Greedy Sorting Decision | [C++](problems/3016.md) | O(N+26log26) | O(1) | ✅ 已同步官方解答 |
| 🔴 生疏 | 45 | [Jump Game II](https://leetcode.com/problems/jump-game-ii/)<br>🏢G 2 | 🟡 M | Greedy | [C++](problems/0045.md) | O(N) | O(1) |  |
| 🔴 生疏 | 55 | [Jump Game](https://leetcode.com/problems/jump-game/)<br>🏢G 9 | 🟡 M | Greedy | [C++](problems/0055.md) | O(N) | O(1) |  |
| 🔴 生疏 | 134 | [Gas Station](https://leetcode.com/problems/gas-station/)<br>🏢G 3 | 🟡 M | Greedy Prefix Suffix | [C++](problems/0134.md) | O(N) | O(1) |  |
| 🔴 生疏 | 135 | [Candy](https://leetcode.com/problems/candy/)<br>🏢G 4 | 🔴 H | Greedy Fractional Knapsack | [C++](problems/0135.md) | O(N) | O(N) |  |
| 🔴 生疏 | 358 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Rearrange String k Distance Apart](https://leetcode.com/problems/rearrange-string-k-distance-apart/) | 🔴 H | Greedy Priority Queue | [C++](problems/0358.md) | O(N log 26) | O(1) | ⏳ 尚未同步 |
| 🔴 生疏 | 397 | [Integer Replacement](https://leetcode.com/problems/integer-replacement/)<br>🏢G 5 | 🟡 M | Greedy, Bit Manipulation | [C++](problems/0397.md) | O(logN) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 402 | [Remove K Digits](https://leetcode.com/problems/remove-k-digits/)<br>🏢G 5 | 🟡 M | Greedy Digit Construction | [C++](problems/0402.md) | O(N) | O(N) |  |
| 🔴 生疏 | 406 | [Queue Reconstruction by Height](https://leetcode.com/problems/queue-reconstruction-by-height/)<br>🏢G 10 | 🟡 M | Greedy Sorting Decision | [C++](problems/0406.md) | O(N²) | O(N) |  |
| 🔴 生疏 | 410 | [Split Array Largest Sum](https://leetcode.com/problems/split-array-largest-sum/)<br>🏢G 8 | 🔴 H | Greedy Optimal Partitioning | [C++](problems/0410.md) | O(N log(sum(nums))) | O(1) |  |
| 🔴 生疏 | 452 | [Minimum Number of Arrows to Burst Balloons](https://leetcode.com/problems/minimum-number-of-arrows-to-burst-balloons/)<br>🏢G 2 | 🟡 M | Greedy Interval Scheduling | [C++](problems/0452.md) | O(N log N) | O(1) |  |
| 🔴 生疏 | 455 | [Assign Cookies](https://leetcode.com/problems/assign-cookies/)<br>🏢G 4 | 🟢 E | Greedy Fractional Knapsack | [C++](problems/0455.md) | O(N log N) | O(1) |  |
| 🔴 生疏 | 462 | [Minimum Moves to Equal Array Elements II](https://leetcode.com/problems/minimum-moves-to-equal-array-elements-ii/)<br>🏢G 7 | 🟡 M | Greedy Sorting Decision | [C++](problems/0462.md) | O(N log N) | O(1) |  |
| 🔴 生疏 | 484 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Find Permutation](https://leetcode.com/problems/find-permutation/) | 🟡 M | Greedy String Construction | [C++](problems/0484.md) | O(N) | O(1) | ⏳ 尚未同步 |
| 🔴 生疏 | 502 | [IPO](https://leetcode.com/problems/ipo/)<br>🏢G 2 | 🔴 H | Greedy Job Sequencing | [C++](problems/0502.md) | O(N log N) | O(N) |  |
| 🔴 生疏 | 556 | [Next Greater Element III](https://leetcode.com/problems/next-greater-element-iii/)<br>🏢G 2 | 🟡 M | Greedy Digit Construction | [C++](problems/0556.md) | O(N) | O(N) |  |
| 🔴 生疏 | 621 | [Task Scheduler](https://leetcode.com/problems/task-scheduler/)<br>🏢G 4 | 🟡 M | Greedy Sorting Decision | [C++](problems/0621.md) | O(N) | O(1) |  |
| 🔴 生疏 | 630 | [Course Schedule III](https://leetcode.com/problems/course-schedule-iii/) | 🔴 H | Greedy Job Sequencing | [C++](problems/0630.md) | O(N log N) | O(N) |  |
| 🔴 生疏 | 670 | [Maximum Swap](https://leetcode.com/problems/maximum-swap/)<br>🏢G 18 | 🟡 M | Greedy Digit Construction | [C++](problems/0670.md) | O(D) | O(D) |  |
| 🔴 生疏 | 678 | [Valid Parenthesis String](https://leetcode.com/problems/valid-parenthesis-string/)<br>🏢G 2 | 🟡 M | Greedy Validity Repair | [C++](problems/0678.md) | O(N) | O(1) |  |
| 🔴 生疏 | 738 | [Monotone Increasing Digits](https://leetcode.com/problems/monotone-increasing-digits/)<br>🏢G 2 | 🟡 M | Greedy Digit Construction | [C++](problems/0738.md) | O(N) | O(N) | ❌ 官方沒有解答 |
| 🔴 生疏 | 763 | [Partition Labels](https://leetcode.com/problems/partition-labels/)<br>🏢G 2 | 🟡 M | Greedy Prefix Suffix | [C++](problems/0763.md) | O(N) | O(1) |  |
| 🔴 生疏 | 767 | [Reorganize String](https://leetcode.com/problems/reorganize-string/)<br>🏢G 2 | 🟡 M | Greedy Frequency Merging | [C++](problems/0767.md) | O(N log K) | O(K) |  |
| 🔴 生疏 | 778 | [Swim in Rising Water](https://leetcode.com/problems/swim-in-rising-water/)<br>🏢G 3 | 🔴 H | Greedy Graph | [C++](problems/0778.md) | O(N² log N) | O(N²) | ❌ 官方沒有解答 |
| 🔴 生疏 | 787 | [Cheapest Flights Within K Stops](https://leetcode.com/problems/cheapest-flights-within-k-stops/)<br>🏢G 2 | 🟡 M | Greedy Graph | [C++](problems/0787.md) | O(K \* E) | O(N) |  |
| 🔴 生疏 | 846 | [Hand of Straights](https://leetcode.com/problems/hand-of-straights/)<br>🏢G 2 | 🟡 M | Greedy Frequency Merging | [C++](problems/0846.md) | O(N log N) | O(N) |  |
| 🔴 生疏 | 871 | [Minimum Number of Refueling Stops](https://leetcode.com/problems/minimum-number-of-refueling-stops/)<br>🏢G 7 | 🔴 H | Greedy Fractional Knapsack | [C++](problems/0871.md) | O(N log N) | O(N) |  |
| 🔴 生疏 | 899 | [Orderly Queue](https://leetcode.com/problems/orderly-queue/) | 🔴 H | Greedy String Construction | [C++](problems/0899.md) | O(N²) | O(N) |  |
| 🔴 生疏 | 1029 | [Two City Scheduling](https://leetcode.com/problems/two-city-scheduling/)<br>🏢G 2 | 🟡 M | Greedy Sorting Decision | [C++](problems/1029.md) | O(NlogN) | O(1) |  |
| 🔴 生疏 | 1055 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Shortest Way to Form String](https://leetcode.com/problems/shortest-way-to-form-string/) | 🟡 M | Greedy | [C++](problems/1055.md) | O(S × T) | O(1) | ⏳ 尚未同步 |
| 🔴 生疏 | 1058 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Minimize Rounding Error to Meet Target](https://leetcode.com/problems/minimize-rounding-error-to-meet-target/) | 🟡 M | Greedy Sorting Decision | [C++](problems/1058.md) | O(N log N) | O(N) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1061 | [Lexicographically Smallest Equivalent String](https://leetcode.com/problems/lexicographically-smallest-equivalent-string/)<br>🏢G 2 | 🟡 M | Greedy String Construction | [C++](problems/1061.md) | O(N + M \* α(26)) | O(26) |  |
| 🔴 生疏 | 1183 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Maximum Number of Ones](https://leetcode.com/problems/maximum-number-of-ones/) | 🔴 H | Greedy Sorting Decision | [C++](problems/1183.md) | O(L^2 log L) | O(L^2) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1196 [🔒](https://smartcsie.github.io/leetcode/premium/) | [How Many Apples Can You Put into the Basket](https://leetcode.com/problems/how-many-apples-can-you-put-into-the-basket/) | 🟢 E | Greedy Sorting Decision | [C++](problems/1196.md) | O(N log N) | O(1) | ⏳ 尚未同步 |
| 🔴 生疏 | 1199 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Minimum Time to Build Blocks](https://leetcode.com/problems/minimum-time-to-build-blocks/) | 🔴 H | Greedy Priority Queue | [C++](problems/1199.md) | O(N log N) | O(N) | ⏳ 尚未同步 |
| 🔴 生疏 | 1210 | [Minimum Moves to Reach Target With Rotations](https://leetcode.com/problems/minimum-moves-to-reach-target-with-rotations/) | 🔴 H | Greedy Coin Change | [C++](problems/1210.md) | O(N²) | O(N²) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1247 | [Minimum Swaps to Make Strings Equal](https://leetcode.com/problems/minimum-swaps-to-make-strings-equal/)<br>🏢G 3 | 🟡 M | Greedy Parity Contribution, Math, String | [C++](problems/1247.md) | O(N) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1296 | [Divide Array in Sets of K Consecutive Numbers](https://leetcode.com/problems/divide-array-in-sets-of-k-consecutive-numbers/)<br>🏢G 10 | 🟡 M | Greedy Frequency Merging | [C++](problems/1296.md) | O(N log N) | O(N) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1392 | [Longest Happy Prefix](https://leetcode.com/problems/longest-happy-prefix/)<br>🏢G 2 | 🔴 H | Greedy Selection Constraints | [C++](problems/1392.md) | O(N) | O(N) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1405 | [Longest Happy String](https://leetcode.com/problems/longest-happy-string/)<br>🏢G 2 | 🟡 M | Greedy Priority Queue | [C++](problems/1405.md) | O((a+b+c) log 3) | O(1) |  |
| 🔴 生疏 | 1529 | [Minimum Suffix Flips](https://leetcode.com/problems/minimum-suffix-flips/) | 🟡 M | Greedy Prefix Suffix | [C++](problems/1529.md) | O(N) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1531 | [String Compression II](https://leetcode.com/problems/string-compression-ii/) | 🔴 H | Greedy Optimal Partitioning | [C++](problems/1531.md) | O(N² \* K) | O(N \* K) |  |
| 🔴 生疏 | 1564 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Put Boxes Into the Warehouse I](https://leetcode.com/problems/put-boxes-into-the-warehouse-i/) | 🟡 M | Greedy Sorting Decision | [C++](problems/1564.md) | O(N log N + M log M) | O(N) | ⏳ 尚未同步 |
| 🔴 生疏 | 1580 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Put Boxes Into the Warehouse II](https://leetcode.com/problems/put-boxes-into-the-warehouse-ii/) | 🟡 M | Greedy Sorting Decision | [C++](problems/1580.md) | O(N log N + M log M) | O(N) | ⏳ 尚未同步 |
| 🔴 生疏 | 1624 | [Largest Substring Between Two Equal Characters](https://leetcode.com/problems/largest-substring-between-two-equal-characters/) | 🟢 E | Greedy | [C++](problems/1624.md) | O(N) | O(1) |  |
| 🔴 生疏 | 1631 | [Path With Minimum Effort](https://leetcode.com/problems/path-with-minimum-effort/)<br>🏢G 3 | 🟡 M | Greedy Graph | [C++](problems/1631.md) | O(M\*N log(M\*N)) | O(M\*N) |  |
| 🔴 生疏 | 1696 | [Jump Game VI](https://leetcode.com/problems/jump-game-vi/)<br>🏢G 2 | 🟡 M | Greedy Selection Constraints | [C++](problems/1696.md) | O(N) | O(N) |  |
| 🔴 生疏 | 1710 | [Maximum Units on a Truck](https://leetcode.com/problems/maximum-units-on-a-truck/)<br>🏢G 2 | 🟢 E | Greedy Sorting Decision | [C++](problems/1710.md) | O(N log N) | O(1) |  |
| 🔴 生疏 | 1770 | [Maximum Score From Performing Multiplication Operations](https://leetcode.com/problems/maximum-score-from-performing-multiplication-operations/) | 🔴 H | Greedy Selection Constraints | [C++](problems/1770.md) | O(M²) | O(M²) |  |
| 🔴 生疏 | 1785 | [Minimum Elements to Add to Form a Given Sum](https://leetcode.com/problems/minimum-elements-to-add-to-form-a-given-sum/) | 🟡 M | Greedy | [C++](problems/1785.md) | O(N) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1851 | [Minimum Interval to Include Each Query](https://leetcode.com/problems/minimum-interval-to-include-each-query/)<br>🏢G 2 | 🔴 H | Greedy Priority Queue | [C++](problems/1851.md) | O((N+Q) log N) | O(N) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1874 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Minimize Product Sum of Two Arrays](https://leetcode.com/problems/minimize-product-sum-of-two-arrays/) | 🟡 M | Greedy Exchange Argument | [C++](problems/1874.md) | O(N log N) | O(1) | ⏳ 尚未同步 |
| 🔴 生疏 | 1881 | [Maximum Value after Insertion](https://leetcode.com/problems/maximum-value-after-insertion/) | 🟡 M | Greedy Digit Construction | [C++](problems/1881.md) | O(N) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1936 | [Add Minimum Number of Rungs](https://leetcode.com/problems/add-minimum-number-of-rungs/) | 🟡 M | Greedy | [C++](problems/1936.md) | O(N) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1989 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Maximum Number of People That Can Be Caught in Tag](https://leetcode.com/problems/maximum-number-of-people-that-can-be-caught-in-tag/) | 🟡 M | Greedy Selection Constraints | [C++](problems/1989.md) | O(N) | O(N) | ❌ 官方沒有解答 |
| 🔴 生疏 | 2027 | [Minimum Moves to Convert String](https://leetcode.com/problems/minimum-moves-to-convert-string/) | 🟢 E | Greedy | [C++](problems/2027.md) | O(N) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 2064 | [Minimized Maximum of Products Distributed to Any Store](https://leetcode.com/problems/minimized-maximum-of-products-distributed-to-any-store/)<br>🏢G 2 | 🟡 M | Greedy Fractional Knapsack | [C++](problems/2064.md) | O(Q log M) | O(1) |  |
| 🔴 生疏 | 2098 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Subsequence of Size K With the Largest Even Sum](https://leetcode.com/problems/subsequence-of-size-k-with-the-largest-even-sum/) | 🟡 M | Greedy Selection Constraints | [C++](problems/2098.md) | O(N log N) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 2111 | [Minimum Operations to Make the Array K-Increasing](https://leetcode.com/problems/minimum-operations-to-make-the-array-k-increasing/) | 🔴 H | Greedy Optimal Partitioning | [C++](problems/2111.md) | O(N log N) | O(N) | ❌ 官方沒有解答 |
| 🔴 生疏 | 2116 | [Check if a Parentheses String Can Be Valid](https://leetcode.com/problems/check-if-a-parentheses-string-can-be-valid/)<br>🏢G 6 | 🟡 M | Greedy Validity Repair | [C++](problems/2116.md) | O(N) | O(1) |  |
| 🔴 生疏 | 2178 | [Maximum Split of Positive Even Integers](https://leetcode.com/problems/maximum-split-of-positive-even-integers/)<br>🏢G 2 | 🟡 M | Greedy | [C++](problems/2178.md) | O(√N) | O(√N) | ❌ 官方沒有解答 |
| 🔴 生疏 | 2182 | [Construct String With Repeat Limit](https://leetcode.com/problems/construct-string-with-repeat-limit/) | 🟡 M | Greedy String Construction | [C++](problems/2182.md) | O(N) | O(1) |  |
| 🔴 生疏 | 2208 | [Minimum Operations to Halve Array Sum](https://leetcode.com/problems/minimum-operations-to-halve-array-sum/) | 🟡 M | Greedy Priority Queue | [C++](problems/2208.md) | O(N + K log N) | O(N) | ❌ 官方沒有解答 |
| 🔴 生疏 | 2214 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Minimum Health to Beat Game](https://leetcode.com/problems/minimum-health-to-beat-game/) | 🟡 M | Greedy | [C++](problems/2214.md) | O(N) | O(1) | ⏳ 尚未同步 |
| 🔴 生疏 | 2231 | [Largest Number After Digit Swaps by Parity](https://leetcode.com/problems/largest-number-after-digit-swaps-by-parity/)<br>🏢G 5 | 🟢 E | Greedy Sorting Decision | [C++](problems/2231.md) | O(DlogD) | O(D) | ❌ 官方沒有解答 |
| 🔴 生疏 | 2259 | [Remove Digit From Number to Maximize Result](https://leetcode.com/problems/remove-digit-from-number-to-maximize-result/)<br>🏢G 3 | 🟢 E | Greedy Digit Construction | [C++](problems/2259.md) | O(N) | O(N) | ❌ 官方沒有解答 |
| 🔴 生疏 | 2268 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Minimum Number of Keypresses](https://leetcode.com/problems/minimum-number-of-keypresses/) | 🟡 M | Greedy Sorting Decision | [C++](problems/2268.md) | O(N + 26 log 26) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 2279 | [Maximum Bags With Full Capacity of Rocks](https://leetcode.com/problems/maximum-bags-with-full-capacity-of-rocks/) | 🟡 M | Greedy Sorting Decision | [C++](problems/2279.md) | O(N log N) | O(N) |  |
| 🔴 生疏 | 2554 | [Maximum Number of Integers to Choose From a Range I](https://leetcode.com/problems/maximum-number-of-integers-to-choose-from-a-range-i/) | 🟡 M | Greedy Selection Constraints | [C++](problems/2554.md) | O(N+M) | O(M) |  |
| 🔴 生疏 | 2571 | [Minimum Operations to Reduce an Integer to 0](https://leetcode.com/problems/minimum-operations-to-reduce-an-integer-to-0/) | 🟡 M | Greedy | [C++](problems/2571.md) | O(logN) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 2578 | [Split With Minimum Sum](https://leetcode.com/problems/split-with-minimum-sum/) | 🟢 E | Greedy Digit Construction | [C++](problems/2578.md) | O(NlogN) | O(N) | ❌ 官方沒有解答 |
| 🔴 生疏 | 2966 | [Divide Array Into Arrays With Max Difference](https://leetcode.com/problems/divide-array-into-arrays-with-max-difference/)<br>🏢G 6 | 🟡 M | Greedy Sorting Decision | [C++](problems/2966.md) | O(NlogN) | O(1) |  |
| 🔴 生疏 | 3011 | [Find if Array Can Be Sorted](https://leetcode.com/problems/find-if-array-can-be-sorted/) | 🟡 M | Array, Greedy, Bit Manipulation | [C++](problems/3011.md) | O(N) | O(1) |  |
| 🔴 生疏 | 3216 | [Lexicographically Smallest String After a Swap](https://leetcode.com/problems/lexicographically-smallest-string-after-a-swap/) | 🟢 E | Greedy String Construction, String | [C++](problems/3216.md) | O(N) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 3727 | [Maximum Alternating Sum of Squares](https://leetcode.com/problems/maximum-alternating-sum-of-squares/)<br>🏢G 3 | 🟡 M | Greedy Sorting Decision | [C++](problems/3727.md) | O(nlogn) | O(1) |  |
| 🟣 易忘 | 1753 | [Maximum Score From Removing Stones](https://leetcode.com/problems/maximum-score-from-removing-stones/) | 🟡 M | Greedy Priority Queue | [C++](problems/1753.md) | O((a+b+c) log 3) | O(1) | ❌ 官方沒有解答 |
| 🟣 易忘 | 3014 | [Minimum Number of Pushes to Type Word I](https://leetcode.com/problems/minimum-number-of-pushes-to-type-word-i/)<br>🏢G 5 | 🟡 M | Greedy | [C++](problems/3014.md) | O(n) | O(1) | ⏳ 尚未同步 |
| 🔵 鞏固中 | 453 | [Minimum Moves to Equal Array Elements](https://leetcode.com/problems/minimum-moves-to-equal-array-elements/)<br>🏢G 6 | 🟢 E | Greedy Parity Contribution | [C++](problems/0453.md) | O(N) | O(1) | ✅ 已同步官方解答 |

<a id="review-backtracking"></a>
#### 🔢 Backtracking（48）

| 分類 | # | 題目 | 難度 | 標籤 | 解法檔案 | 時間 | 空間 | 官方解答 |
| --- | --- | --- | --- | --- | --- | --- | --- | --- |
| 🔴 生疏 | 17 | [Letter Combinations of a Phone Number](https://leetcode.com/problems/letter-combinations-of-a-phone-number/)<br>🏢G 3 | 🟡 M | Backtracking | [C++](problems/0017.md) | O(4^N) | O(N) |  |
| 🔴 生疏 | 22 | [Generate Parentheses](https://leetcode.com/problems/generate-parentheses/)<br>🏢G 5 | 🟡 M | Backtracking, String | [C++](problems/0022.md) | O(4ᴺ/√N) | O(N) |  |
| 🔴 生疏 | 37 | [Sudoku Solver](https://leetcode.com/problems/sudoku-solver/)<br>🏢G 4 | 🔴 H | Backtracking Constraint | [C++](problems/0037.md) | O(9^M) | O(1) |  |
| 🔴 生疏 | 39 | [Combination Sum](https://leetcode.com/problems/combination-sum/)<br>🏢G 2 | 🟡 M | Backtracking | [C++](problems/0039.md) | O(N^(T/M)) | O(T/M) |  |
| 🔴 生疏 | 40 | [Combination Sum II](https://leetcode.com/problems/combination-sum-ii/)<br>🏢G 2 | 🟡 M | Backtracking, Sorting | [C++](problems/0040.md) | O(2ᴺ) | O(N) |  |
| 🔴 生疏 | 46 | [Permutations](https://leetcode.com/problems/permutations/)<br>🏢G 2 | 🟡 M | Backtracking | [C++](problems/0046.md) | O(N\*N!) | O(N) |  |
| 🔴 生疏 | 47 | [Permutations II](https://leetcode.com/problems/permutations-ii/)<br>🏢G 2 | 🟡 M | Backtracking | [C++](problems/0047.md) | O(N\*N!) | O(N) |  |
| 🔴 生疏 | 51 | [N-Queens](https://leetcode.com/problems/n-queens/)<br>🏢G 4 | 🔴 H | Backtracking Constraint | [C++](problems/0051.md) | O(N!) | O(N) |  |
| 🔴 生疏 | 77 | [Combinations](https://leetcode.com/problems/combinations/)<br>🏢G 2 | 🟡 M | Backtracking | [C++](problems/0077.md) | O(K\*C(N,K)) | O(K) |  |
| 🔴 生疏 | 78 | [Subsets](https://leetcode.com/problems/subsets)<br>🏢G 4 | 🟡 M | Backtracking Combination | [C++](problems/0078.md) | O(n2ᴺ) | O(N) | ✅ 已同步官方解答 |
| 🔴 生疏 | 78 | [Subsets](https://leetcode.com/problems/subsets)<br>🏢G 4 | 🟡 M | Backtracking Combination | [C++](problems/0078.md) | O(n2ᴺ) | O(1) | ✅ 已同步官方解答 |
| 🔴 生疏 | 79 | [Word Search](https://leetcode.com/problems/word-search/)<br>🏢G 5 | 🟡 M | Backtracking Grid, DFS, Backtracking | [C++](problems/0079.md) | O(N\*3ᴸ) | O(L) |  |
| 🔴 生疏 | 90 | [Subsets II](https://leetcode.com/problems/subsets-ii/)<br>🏢G 2 | 🟡 M | Backtracking Combination | [C++](problems/0090.md) | O(n\*S) | O(n) | ✅ 已同步官方解答 |
| 🔴 生疏 | 90 | [Subsets II](https://leetcode.com/problems/subsets-ii/)<br>🏢G 2 | 🟡 M | Backtracking Combination | [C++](problems/0090.md) | O(n\*S) | O(n) | ✅ 已同步官方解答 |
| 🔴 生疏 | 131 | [Palindrome Partitioning](https://leetcode.com/problems/palindrome-partitioning/)<br>🏢G 6 | 🟡 M | Backtracking Combination | [C++](problems/0131.md) | O(N × 2^N) | O(N) |  |
| 🔴 生疏 | 216 | [Combination Sum III](https://leetcode.com/problems/combination-sum-iii/)<br>🏢G 8 | 🟡 M | Backtracking | [C++](problems/0216.md) | O(C(9,K)) | O(K) |  |
| 🔴 生疏 | 247 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Strobogrammatic Number II](https://leetcode.com/problems/strobogrammatic-number-ii/) | 🟡 M | Backtracking Constraint | [C++](problems/0247.md) | O(5^(N/2)) | O(N) | ⏳ 尚未同步 |
| 🔴 生疏 | 248 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Strobogrammatic Number III](https://leetcode.com/problems/strobogrammatic-number-iii/) | 🔴 H | Backtracking Constraint | [C++](problems/0248.md) | O(5^(D/2)) | O(D) | ❌ 官方沒有解答 |
| 🔴 生疏 | 254 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Factor Combinations](https://leetcode.com/problems/factor-combinations/) | 🟡 M | Backtracking Combination | [C++](problems/0254.md) | O(N^(1/2) 至指數級) | O(log N) | ⏳ 尚未同步 |
| 🔴 生疏 | 267 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Palindrome Permutation II](https://leetcode.com/problems/palindrome-permutation-ii/) | 🟡 M | Backtracking Permutation | [C++](problems/0267.md) | O((N/2)!) | O(N) | ⏳ 尚未同步 |
| 🔴 生疏 | 291 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Word Pattern II](https://leetcode.com/problems/word-pattern-ii/) | 🟡 M | Backtracking Constraint | [C++](problems/0291.md) | O(C(N, P)) | O(N) | ⏳ 尚未同步 |
| 🔴 生疏 | 294 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Flip Game II](https://leetcode.com/problems/flip-game-ii/) | 🟡 M | Backtracking Constraint | [C++](problems/0294.md) | O(N × 2^N) | O(2^N) | ❌ 官方沒有解答 |
| 🔴 生疏 | 320 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Generalized Abbreviation](https://leetcode.com/problems/generalized-abbreviation/) | 🟡 M | Backtracking Combination | [C++](problems/0320.md) | O(N × 2^N) | O(N) | ⏳ 尚未同步 |
| 🔴 生疏 | 351 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Android Unlock Patterns](https://leetcode.com/problems/android-unlock-patterns/)<br>🏢G 7 | 🟡 M | Backtracking Constraint | [C++](problems/0351.md) | O(9!) | O(1) | ⏳ 尚未同步 |
| 🔴 生疏 | 411 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Minimum Unique Word Abbreviation](https://leetcode.com/problems/minimum-unique-word-abbreviation/) | 🔴 H | Backtracking Combination | [C++](problems/0411.md) | O(2^M × W) | O(W) | ❌ 官方沒有解答 |
| 🔴 生疏 | 425 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Word Squares](https://leetcode.com/problems/word-squares/) | 🔴 H | Backtracking Constraint | [C++](problems/0425.md) | O(N × 26^L) | O(N × L) | ⏳ 尚未同步 |
| 🔴 生疏 | 465 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Optimal Account Balancing](https://leetcode.com/problems/optimal-account-balancing/)<br>🏢G 6 | 🔴 H | Backtracking Combination | [C++](problems/0465.md) | O(N!) | O(N) | ⏳ 尚未同步 |
| 🔴 生疏 | 489 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Robot Room Cleaner](https://leetcode.com/problems/robot-room-cleaner/)<br>🏢G 7 | 🔴 H | Backtracking Grid | [C++](problems/0489.md) | O(N - M) | O(N - M) | ⏳ 尚未同步 |
| 🔴 生疏 | 526 | [Beautiful Arrangement](https://leetcode.com/problems/beautiful-arrangement/)<br>🏢G 3 | 🟡 M | Backtracking Permutation | [C++](problems/0526.md) | O(K) | O(N) |  |
| 🔴 生疏 | 638 | [Shopping Offers](https://leetcode.com/problems/shopping-offers/) | 🟡 M | Backtracking Combination | [C++](problems/0638.md) | O(∏(needs[i]+1)) | O(∏(needs[i]+1)) | ❌ 官方沒有解答 |
| 🔴 生疏 | 784 | [Letter Case Permutation](https://leetcode.com/problems/letter-case-permutation/)<br>🏢G 2 | 🟡 M | Backtracking | [C++](problems/0784.md) | O(2ᴺ) | O(N) |  |
| 🔴 生疏 | 980 | [Unique Paths III](https://leetcode.com/problems/unique-paths-iii/)<br>🏢G 2 | 🔴 H | Backtracking Grid | [C++](problems/0980.md) | O(4^(可走格數)) | O(M × N) |  |
| 🔴 生疏 | 1087 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Brace Expansion](https://leetcode.com/problems/brace-expansion/) | 🟡 M | Backtracking Combination | [C++](problems/1087.md) | O(K^G × G) | O(G) | ⏳ 尚未同步 |
| 🔴 生疏 | 1088 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Confusing Number II](https://leetcode.com/problems/confusing-number-ii/) | 🔴 H | Backtracking Constraint | [C++](problems/1088.md) | O(5^D) | O(D) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1215 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Stepping Numbers](https://leetcode.com/problems/stepping-numbers/) | 🟡 M | Backtracking Constraint | [C++](problems/1215.md) | O(2^D) | O(2^D) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1219 | [Path with Maximum Gold](https://leetcode.com/problems/path-with-maximum-gold/)<br>🏢G 4 | 🟡 M | Backtracking Grid | [C++](problems/1219.md) | O(4^(有金子的格數)) | O(M × N) |  |
| 🔴 生疏 | 1238 | [Circular Permutation in Binary Representation](https://leetcode.com/problems/circular-permutation-in-binary-representation/) | 🟡 M | Backtracking Permutation | [C++](problems/1238.md) | O(2^N) | O(2^N) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1239 | [Maximum Length of a Concatenated String with Unique Characters](https://leetcode.com/problems/maximum-length-of-a-concatenated-string-with-unique-characters/) | 🟡 M | Backtracking Combination | [C++](problems/1239.md) | O(2ᴺ) | O(n) | ✅ 已同步官方解答 |
| 🔴 生疏 | 1239 | [Maximum Length of a Concatenated String with Unique Characters](https://leetcode.com/problems/maximum-length-of-a-concatenated-string-with-unique-characters/) | 🟡 M | Backtracking Combination | [C++](problems/1239.md) | O(C(n, k) \* m) |  | ⏳ 尚未同步 |
| 🔴 生疏 | 1255 | [Maximum Score Words Formed by Letters](https://leetcode.com/problems/maximum-score-words-formed-by-letters/)<br>🏢G 2 | 🔴 H | Backtracking Combination | [C++](problems/1255.md) | O(2^N) | O(26) |  |
| 🔴 生疏 | 1415 | [The k-th Lexicographical String of All Happy Strings of Length n](https://leetcode.com/problems/the-k-th-lexicographical-string-of-all-happy-strings-of-length-n/)<br>🏢G 12 | 🟡 M | Backtracking Combination | [C++](problems/1415.md) | O(3 × 2^(N-1)) | O(N) |  |
| 🔴 生疏 | 1593 | [Split a String Into the Max Number of Unique Substrings](https://leetcode.com/problems/split-a-string-into-the-max-number-of-unique-substrings/) | 🟡 M | Backtracking Combination | [C++](problems/1593.md) | O(N\*2^(N-1)) | O(N) |  |
| 🔴 生疏 | 1947 | [Maximum Compatibility Score Sum](https://leetcode.com/problems/maximum-compatibility-score-sum/) | 🟡 M | Backtracking Permutation | [C++](problems/1947.md) | O(M!) | O(M) | ❌ 官方沒有解答 |
| 🔴 生疏 | 2044 | [Count Number of Maximum Bitwise-OR Subsets](https://leetcode.com/problems/count-number-of-maximum-bitwise-or-subsets/)<br>🏢G 4 | 🟡 M | Backtracking Combination | [C++](problems/2044.md) | O(2^n) | O(n) | ✅ 已同步官方解答 |
| 🔴 生疏 | 2094 | [Finding 3-Digit Even Numbers](https://leetcode.com/problems/finding-3-digit-even-numbers/)<br>🏢G 8 | 🟢 E | Backtracking Combination, Hash Table | [C++](problems/2094.md) | O(N) | O(1) |  |
| 🔴 生疏 | 2152 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Minimum Number of Lines to Cover Points](https://leetcode.com/problems/minimum-number-of-lines-to-cover-points/) | 🟡 M | Backtracking Combination | [C++](problems/2152.md) | O(2^N × N) | O(2^N) | ❌ 官方沒有解答 |
| 🔴 生疏 | 2174 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Remove All Ones With Row and Column Flips II](https://leetcode.com/problems/remove-all-ones-with-row-and-column-flips-ii/) | 🟡 M | Backtracking Grid | [C++](problems/2174.md) | O(2^(M × N) × M × N) | O(2^(M × N)) | ❌ 官方沒有解答 |
| 🔴 生疏 | 2305 | [Fair Distribution of Cookies](https://leetcode.com/problems/fair-distribution-of-cookies/) | 🟡 M | Backtracking Constraint | [C++](problems/2305.md) | O(K^N) | O(N) |  |

<a id="review-sliding-window"></a>
#### 🔢 Sliding Window（31）

| 分類 | # | 題目 | 難度 | 標籤 | 解法檔案 | 時間 | 空間 | 官方解答 |
| --- | --- | --- | --- | --- | --- | --- | --- | --- |
| 🔴 生疏 | 3 | [Longest Substring Without Repeating Characters](https://leetcode.com/problems/longest-substring-without-repeating-characters/)<br>🏢G 15 | 🟡 M | Sliding Window, Hash Table | [C++](problems/0003.md) | O(N) | O(1) |  |
| 🔴 生疏 | 159 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Longest Substring with At Most Two Distinct Characters](https://leetcode.com/problems/longest-substring-with-at-most-two-distinct-characters/)<br>🏢G 2 | 🟡 M | Variable Size Sliding Window | [C++](problems/0159.md) | O(N) | O(1) | ⏳ 尚未同步 |
| 🔴 生疏 | 209 | [Minimum Size Subarray Sum](https://leetcode.com/problems/minimum-size-subarray-sum)<br>🏢G 7 | 🟡 M | Array, Sliding Window, Binary Search | [C++](problems/0209.md) | O(N) | O(1) |  |
| 🔴 生疏 | 340 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Longest Substring with At Most K Distinct Characters](https://leetcode.com/problems/longest-substring-with-at-most-k-distinct-characters/) | 🟡 M | Variable Size Sliding Window | [C++](problems/0340.md) | O(N) | O(1) | ⏳ 尚未同步 |
| 🔴 生疏 | 424 | [Longest Repeating Character Replacement](https://leetcode.com/problems/longest-repeating-character-replacement)<br>🏢G 5 | 🟡 M | Sliding Window, Hash Table | [C++](problems/0424.md) | O(N) | O(1) |  |
| 🔴 生疏 | 487 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Max Consecutive Ones II](https://leetcode.com/problems/max-consecutive-ones-ii/)<br>🏢G 2 | 🟡 M | Variable Size Sliding Window | [C++](problems/0487.md) | O(N) | O(1) | ⏳ 尚未同步 |
| 🔴 生疏 | 567 | [Permutation in String](https://leetcode.com/problems/permutation-in-string/)<br>🏢G 3 | 🟡 M | Sliding Window, Frequency Array | [C++](problems/0567.md) | O(L1+L2) | O(1) |  |
| 🔴 生疏 | 643 | [Maximum Average Subarray I](https://leetcode.com/problems/maximum-average-subarray-i)<br>🏢G 2 | 🟢 E | Array, Sliding Window | [C++](problems/0643.md) | O(N) | O(1) |  |
| 🔴 生疏 | 683 [🔒](https://smartcsie.github.io/leetcode/premium/) | [K Empty Slots](https://leetcode.com/problems/k-empty-slots/) | 🔴 H | Fixed Size Sliding Window | [C++](problems/0683.md) | O(N) | O(N) | ⏳ 尚未同步 |
| 🔴 生疏 | 930 | [Binary Subarrays With Sum](https://leetcode.com/problems/binary-subarrays-with-sum/)<br>🏢G 4 | 🟡 M | Variable Size Sliding Window | [C++](problems/0930.md) | O(N) | O(1) |  |
| 🔴 生疏 | 1004 | [Max Consecutive Ones III](https://leetcode.com/problems/max-consecutive-ones-iii)<br>🏢G 7 | 🟡 M | Sliding Window | [C++](problems/1004.md) | O(N) | O(1) |  |
| 🔴 生疏 | 1100 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Find K-Length Substrings With No Repeated Characters](https://leetcode.com/problems/find-k-length-substrings-with-no-repeated-characters/) | 🟡 M | Fixed Size Sliding Window | [C++](problems/1100.md) | O(N) | O(1) | ⏳ 尚未同步 |
| 🔴 生疏 | 1151 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Minimum Swaps to Group All 1's Together](https://leetcode.com/problems/minimum-swaps-to-group-all-1s-together/) | 🟡 M | Fixed Size Sliding Window | [C++](problems/1151.md) | O(N) | O(1) | ⏳ 尚未同步 |
| 🔴 生疏 | 1176 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Diet Plan Performance](https://leetcode.com/problems/diet-plan-performance/) | 🟢 E | Fixed Size Sliding Window | [C++](problems/1176.md) | O(N) | O(1) | ⏳ 尚未同步 |
| 🔴 生疏 | 1248 | [Count Number of Nice Subarrays](https://leetcode.com/problems/count-number-of-nice-subarrays/)<br>🏢G 3 | 🟡 M | Array, Two Pointers, Sliding Window | [C++](problems/1248.md) | O(N) | O(1) |  |
| 🔴 生疏 | 1287 | [Element Appearing More Than 25% In Sorted Array](https://leetcode.com/problems/element-appearing-more-than-25-in-sorted-array/) | 🟢 E | Array, Sliding Window | [C++](problems/1287.md) | O(N) | O(1) |  |
| 🔴 生疏 | 1358 | [Number of Substrings Containing All Three Characters](https://leetcode.com/problems/number-of-substrings-containing-all-three-characters/)<br>🏢G 14 | 🟡 M | Sliding Window | [C++](problems/1358.md) | O(N) | O(1) |  |
| 🔴 生疏 | 1456 | [Maximum Number of Vowels in a Substring of Given Length](https://leetcode.com/problems/maximum-number-of-vowels-in-a-substring-of-given-length)<br>🏢G 2 | 🟡 M | String, Sliding Window | [C++](problems/1456.md) | O(N) | O(1) |  |
| 🔴 生疏 | 1461 | [Check If a String Contains All Binary Codes of Size K](https://leetcode.com/problems/check-if-a-string-contains-all-binary-codes-of-size-k/)<br>🏢G 5 | 🟡 M | Sliding Window, Hash Set, Bit Manipulation | [C++](problems/1461.md) | O(N\*K) | O(2^K) |  |
| 🔴 生疏 | 1493 | [Longest Subarray of 1's After Deleting One Element](https://leetcode.com/problems/longest-subarray-of-1s-after-deleting-one-element/)<br>🏢G 13 | 🟡 M | Sliding Window, Two Pointers | [C++](problems/1493.md) | O(N) | O(1) |  |
| 🔴 生疏 | 1839 | [Longest Substring Of All Vowels in Order](https://leetcode.com/problems/longest-substring-of-all-vowels-in-order/)<br>🏢G 2 | 🟡 M | Variable Size Sliding Window, Sliding Window, Two Pointers | [C++](problems/1839.md) | O(N) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 1852 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Distinct Numbers in Each Subarray](https://leetcode.com/problems/distinct-numbers-in-each-subarray/) | 🟡 M | Fixed Size Sliding Window | [C++](problems/1852.md) | O(N) | O(K) | ⏳ 尚未同步 |
| 🔴 生疏 | 1876 | [Substrings of Size Three with Distinct Characters](https://leetcode.com/problems/substrings-of-size-three-with-distinct-characters)<br>🏢G 2 | 🟢 E | String, Sliding Window | [C++](problems/1876.md) | O(N) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 2062 | [Count Vowel Substrings](https://leetcode.com/problems/count-vowel-substrings-of-a-string/)<br>🏢G 6 | 🟢 E | Math, Sliding Window | [C++](problems/2062.md) | O(N) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 2067 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Number of Equal Count Substrings](https://leetcode.com/problems/number-of-equal-count-substrings/) | 🟡 M | Fixed Size Sliding Window | [C++](problems/2067.md) | O(26 × N) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 2107 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Number of Unique Flavors After Sharing K Candies](https://leetcode.com/problems/number-of-unique-flavors-after-sharing-k-candies/) | 🟡 M | Fixed Size Sliding Window | [C++](problems/2107.md) | O(N) | O(N) | ⏳ 尚未同步 |
| 🔴 生疏 | 3090 | [Maximum Length Substring](https://leetcode.com/problems/maximum-length-substring-with-two-occurrences/)<br>🏢G 3 | 🟢 E | Sliding Window | [C++](problems/3090.md) | O(N) | O(1) |  |
| 🔴 生疏 | 3306 | [Count of Substrings Containing Every Vowel and K Consonants II](https://leetcode.com/problems/count-of-substrings-containing-every-vowel-and-k-consonants-ii/) | 🟡 M | Sliding Window, Two Pointers, Difference Technique | [C++](problems/3306.md) | O(N) | O(1) |  |
| 🔴 生疏 | 3325 | [Count Substrings With K-Frequency Characters I](https://leetcode.com/problems/count-substrings-with-k-frequency-characters-i/) | 🟡 M | Sliding Window, Two Pointers | [C++](problems/3325.md) | O(N) | O(1) | ❌ 官方沒有解答 |
| 🔴 生疏 | 3392 | [Count Subarrays of Length Three With a Condition](https://leetcode.com/problems/count-subarrays-of-length-three-with-a-condition/) | 🟢 E | Array, Sliding Window, Simulation | [C++](problems/3392.md) | O(N) | O(1) |  |
| 🔴 生疏 | 3456 | [Find Special Substring of Length K](https://leetcode.com/problems/find-special-substring-of-length-k/description/) | 🟢 E | Fixed Size Sliding Window, Block-Skipping | [C++](problems/3456.md) | O(N) | O(1) | ❌ 官方沒有解答 |

<a id="review-sql"></a>
#### 🔢 SQL（1）

| 分類 | # | 題目 | 難度 | 標籤 | 解法檔案 | 時間 | 空間 | 官方解答 |
| --- | --- | --- | --- | --- | --- | --- | --- | --- |
| 🔴 生疏 | 182 | [Duplicate Emails](https://leetcode.com/problems/duplicate-emails/)<br>🏢G 5 | 🟢 E | Sql, Database | [C++](problems/0182.md) | O(N) | O(N) |  |

---

## 📊 各分類生疏 / 再練習 / 易忘 / 鞏固中 / 準熟練 / 熟練統計

| 分類 | 🔴 生疏 | 🟠 再練習 | 🟣 易忘 | 🔵 鞏固中 | 🟤 準熟練 | ⚫ 背誦 | 🟢 熟練 | ⚪ 未標記 | 總數 |
| --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |
| [2d-array](topics/2d-array.md) | 8 | 3 | 0 | 2 | 0 | 1 | 13 | 0 | 27 |
| [array](topics/array.md) | 11 | 2 | 0 | 3 | 0 | 0 | 15 | 0 | 31 |
| [array-boyer-moore](topics/array-boyer-moore.md) | 1 | 0 | 0 | 1 | 0 | 0 | 0 | 0 | 2 |
| [array-continuous-counting](topics/array-continuous-counting.md) | 6 | 1 | 0 | 0 | 0 | 0 | 8 | 0 | 15 |
| [array-difference-array](topics/array-difference-array.md) | 4 | 0 | 0 | 0 | 0 | 0 | 3 | 0 | 7 |
| [array-interval](topics/array-interval.md) | 7 | 0 | 2 | 1 | 0 | 0 | 0 | 0 | 10 |
| [array-linear-scan](topics/array-linear-scan.md) | 10 | 1 | 0 | 1 | 0 | 0 | 17 | 0 | 29 |
| [array-min-max](topics/array-min-max.md) | 3 | 1 | 0 | 0 | 0 | 0 | 6 | 0 | 10 |
| [array-negative-marking](topics/array-negative-marking.md) | 1 | 1 | 1 | 0 | 0 | 1 | 3 | 0 | 7 |
| [array-prefix-sum](topics/array-prefix-sum.md) | 17 | 2 | 1 | 0 | 0 | 0 | 3 | 0 | 23 |
| [array-suffix-sum](topics/array-suffix-sum.md) | 0 | 1 | 0 | 0 | 0 | 0 | 1 | 0 | 2 |
| [backtracking-combination](topics/backtracking-combination.md) | 23 | 0 | 0 | 0 | 0 | 0 | 0 | 0 | 23 |
| [backtracking-constraint](topics/backtracking-constraint.md) | 11 | 0 | 0 | 0 | 0 | 0 | 0 | 0 | 11 |
| [backtracking-grid](topics/backtracking-grid.md) | 5 | 0 | 0 | 0 | 0 | 0 | 0 | 0 | 5 |
| [backtracking-permutation](topics/backtracking-permutation.md) | 6 | 0 | 0 | 0 | 0 | 0 | 0 | 0 | 6 |
| [binary-search](topics/binary-search.md) | 8 | 0 | 1 | 2 | 0 | 0 | 2 | 0 | 13 |
| [binary-search-build-in](topics/binary-search-build-in.md) | 6 | 0 | 2 | 3 | 0 | 0 | 1 | 0 | 12 |
| [binary-search-find-left-bound](topics/binary-search-find-left-bound.md) | 4 | 2 | 2 | 5 | 0 | 0 | 0 | 0 | 13 |
| [binary-search-find-right-bound](topics/binary-search-find-right-bound.md) | 3 | 0 | 0 | 0 | 0 | 0 | 0 | 0 | 3 |
| [binary-search-on-answer](topics/binary-search-on-answer.md) | 10 | 1 | 0 | 0 | 0 | 0 | 1 | 0 | 12 |
| [binary-search-tree](topics/binary-search-tree.md) | 11 | 3 | 1 | 3 | 1 | 0 | 5 | 0 | 24 |
| [bit-bitmask-subset-enumeration](topics/bit-bitmask-subset-enumeration.md) | 2 | 0 | 0 | 0 | 0 | 0 | 0 | 0 | 2 |
| [bit-manipulation](topics/bit-manipulation.md) | 7 | 5 | 6 | 4 | 1 | 3 | 12 | 0 | 38 |
| [bit-manipulation-and](topics/bit-manipulation-and.md) | 2 | 1 | 0 | 1 | 1 | 0 | 2 | 0 | 7 |
| [bit-manipulation-mask](topics/bit-manipulation-mask.md) | 0 | 0 | 0 | 0 | 2 | 0 | 1 | 0 | 3 |
| [bit-manipulation-or](topics/bit-manipulation-or.md) | 2 | 0 | 1 | 0 | 1 | 1 | 4 | 0 | 9 |
| [bit-manipulation-xor](topics/bit-manipulation-xor.md) | 5 | 0 | 0 | 1 | 1 | 0 | 11 | 0 | 18 |
| [design](topics/design.md) | 23 | 0 | 0 | 0 | 0 | 0 | 0 | 0 | 23 |
| [dp-bitmask](topics/dp-bitmask.md) | 10 | 0 | 0 | 0 | 0 | 0 | 0 | 0 | 10 |
| [dp-digit](topics/dp-digit.md) | 4 | 0 | 0 | 0 | 0 | 0 | 0 | 0 | 4 |
| [dp-fibonacci](topics/dp-fibonacci.md) | 9 | 0 | 0 | 0 | 0 | 1 | 0 | 0 | 10 |
| [dp-game-theory](topics/dp-game-theory.md) | 7 | 0 | 0 | 0 | 0 | 1 | 0 | 0 | 8 |
| [dp-greedy-pointer](topics/dp-greedy-pointer.md) | 2 | 0 | 0 | 0 | 0 | 0 | 0 | 0 | 2 |
| [dp-grid-path](topics/dp-grid-path.md) | 7 | 0 | 0 | 0 | 0 | 0 | 0 | 0 | 7 |
| [dp-interval](topics/dp-interval.md) | 9 | 0 | 0 | 0 | 0 | 0 | 0 | 0 | 9 |
| [dp-kadane](topics/dp-kadane.md) | 7 | 0 | 0 | 0 | 0 | 0 | 0 | 0 | 7 |
| [dp-knapsack](topics/dp-knapsack.md) | 15 | 0 | 0 | 0 | 0 | 0 | 0 | 0 | 15 |
| [dp-lcs](topics/dp-lcs.md) | 10 | 0 | 1 | 0 | 0 | 0 | 0 | 0 | 11 |
| [dp-lis](topics/dp-lis.md) | 7 | 0 | 0 | 0 | 0 | 0 | 0 | 0 | 7 |
| [dp-probability](topics/dp-probability.md) | 5 | 0 | 0 | 0 | 0 | 0 | 0 | 0 | 5 |
| [dp-state-machine](topics/dp-state-machine.md) | 10 | 0 | 0 | 0 | 0 | 0 | 0 | 0 | 10 |
| [dp-string](topics/dp-string.md) | 2 | 0 | 0 | 0 | 0 | 0 | 0 | 0 | 2 |
| [dp-subsequences](topics/dp-subsequences.md) | 6 | 0 | 0 | 0 | 0 | 0 | 0 | 0 | 6 |
| [dp-tree](topics/dp-tree.md) | 4 | 0 | 0 | 0 | 0 | 0 | 0 | 0 | 4 |
| [dynamic-programming](topics/dynamic-programming.md) | 14 | 0 | 0 | 0 | 0 | 0 | 0 | 0 | 14 |
| [fast-slow-pointers](topics/fast-slow-pointers.md) | 1 | 4 | 0 | 0 | 1 | 1 | 6 | 0 | 13 |
| [fixed-size-sliding-window](topics/fixed-size-sliding-window.md) | 17 | 0 | 0 | 0 | 0 | 0 | 0 | 0 | 17 |
| [graph-bfs](topics/graph-bfs.md) | 12 | 0 | 0 | 0 | 0 | 0 | 0 | 0 | 12 |
| [graph-dfs](topics/graph-dfs.md) | 9 | 0 | 0 | 0 | 0 | 0 | 0 | 0 | 9 |
| [graph-mst](topics/graph-mst.md) | 1 | 0 | 0 | 0 | 0 | 0 | 0 | 0 | 1 |
| [graph-shortest-path](topics/graph-shortest-path.md) | 6 | 0 | 0 | 0 | 0 | 0 | 0 | 0 | 6 |
| [greedy](topics/greedy.md) | 12 | 3 | 2 | 0 | 0 | 0 | 6 | 0 | 23 |
| [greedy-coin-change](topics/greedy-coin-change.md) | 0 | 0 | 0 | 0 | 0 | 0 | 1 | 0 | 1 |
| [greedy-digit-construction](topics/greedy-digit-construction.md) | 7 | 0 | 0 | 0 | 0 | 0 | 1 | 0 | 8 |
| [greedy-exchange-argument](topics/greedy-exchange-argument.md) | 1 | 0 | 0 | 0 | 0 | 0 | 0 | 0 | 1 |
| [greedy-fractional-knapsack](topics/greedy-fractional-knapsack.md) | 4 | 0 | 0 | 0 | 0 | 0 | 0 | 0 | 4 |
| [greedy-frequency-merging](topics/greedy-frequency-merging.md) | 3 | 1 | 0 | 0 | 0 | 0 | 1 | 0 | 5 |
| [greedy-graph](topics/greedy-graph.md) | 3 | 0 | 0 | 0 | 0 | 0 | 0 | 0 | 3 |
| [greedy-interval-scheduling](topics/greedy-interval-scheduling.md) | 1 | 0 | 0 | 0 | 0 | 0 | 0 | 0 | 1 |
| [greedy-job-sequencing](topics/greedy-job-sequencing.md) | 2 | 0 | 0 | 0 | 0 | 0 | 0 | 0 | 2 |
| [greedy-optimal-partitioning](topics/greedy-optimal-partitioning.md) | 3 | 0 | 0 | 0 | 0 | 0 | 0 | 0 | 3 |
| [greedy-parity-contribution](topics/greedy-parity-contribution.md) | 1 | 0 | 0 | 1 | 0 | 0 | 0 | 0 | 2 |
| [greedy-prefix-suffix](topics/greedy-prefix-suffix.md) | 3 | 0 | 0 | 0 | 0 | 0 | 0 | 0 | 3 |
| [greedy-priority-queue](topics/greedy-priority-queue.md) | 5 | 0 | 1 | 0 | 0 | 0 | 0 | 0 | 6 |
| [greedy-selection-constraints](topics/greedy-selection-constraints.md) | 6 | 0 | 0 | 0 | 0 | 0 | 0 | 0 | 6 |
| [greedy-sorting-decision](topics/greedy-sorting-decision.md) | 16 | 3 | 0 | 0 | 0 | 0 | 2 | 0 | 21 |
| [greedy-string-construction](topics/greedy-string-construction.md) | 5 | 2 | 0 | 0 | 0 | 0 | 1 | 0 | 8 |
| [greedy-validity-repair](topics/greedy-validity-repair.md) | 2 | 1 | 0 | 0 | 0 | 0 | 0 | 0 | 3 |
| [hamming-distance](topics/hamming-distance.md) | 0 | 0 | 0 | 1 | 1 | 0 | 2 | 0 | 4 |
| [hash-table-counting](topics/hash-table-counting.md) | 20 | 6 | 0 | 1 | 0 | 1 | 16 | 0 | 44 |
| [hash-table-existence](topics/hash-table-existence.md) | 8 | 7 | 1 | 0 | 0 | 0 | 7 | 0 | 23 |
| [hash-table-intersection](topics/hash-table-intersection.md) | 0 | 2 | 0 | 0 | 0 | 0 | 13 | 0 | 15 |
| [hash-table-mapping](topics/hash-table-mapping.md) | 5 | 4 | 0 | 0 | 0 | 1 | 4 | 0 | 14 |
| [hash-table-uniqueness](topics/hash-table-uniqueness.md) | 3 | 1 | 0 | 3 | 0 | 0 | 15 | 0 | 22 |
| [linked-list](topics/linked-list.md) | 13 | 5 | 2 | 2 | 1 | 0 | 1 | 0 | 24 |
| [linked-list-circular](topics/linked-list-circular.md) | 1 | 1 | 0 | 0 | 0 | 0 | 0 | 0 | 2 |
| [math](topics/math.md) | 13 | 2 | 4 | 6 | 0 | 4 | 17 | 0 | 46 |
| [math-combination](topics/math-combination.md) | 1 | 0 | 3 | 0 | 0 | 1 | 0 | 0 | 5 |
| [math-digit-decomposition](topics/math-digit-decomposition.md) | 8 | 1 | 2 | 1 | 1 | 1 | 36 | 0 | 50 |
| [math-factor-enumeration](topics/math-factor-enumeration.md) | 1 | 1 | 2 | 0 | 0 | 0 | 0 | 0 | 4 |
| [math-formula](topics/math-formula.md) | 1 | 2 | 2 | 2 | 0 | 3 | 1 | 0 | 11 |
| [math-game-theory](topics/math-game-theory.md) | 4 | 0 | 0 | 0 | 0 | 1 | 2 | 0 | 7 |
| [math-gcd](topics/math-gcd.md) | 1 | 0 | 1 | 1 | 0 | 2 | 5 | 0 | 10 |
| [math-geometry](topics/math-geometry.md) | 3 | 0 | 0 | 0 | 0 | 1 | 2 | 0 | 6 |
| [math-palindrome](topics/math-palindrome.md) | 3 | 0 | 0 | 0 | 0 | 0 | 0 | 0 | 3 |
| [math-permutation](topics/math-permutation.md) | 2 | 0 | 0 | 0 | 0 | 0 | 0 | 0 | 2 |
| [math-prime](topics/math-prime.md) | 1 | 1 | 1 | 0 | 0 | 0 | 10 | 0 | 13 |
| [math-simulation](topics/math-simulation.md) | 1 | 0 | 0 | 0 | 0 | 0 | 1 | 0 | 2 |
| [monotonic-queue](topics/monotonic-queue.md) | 1 | 0 | 0 | 0 | 0 | 0 | 0 | 0 | 1 |
| [monotonic-stack](topics/monotonic-stack.md) | 10 | 3 | 0 | 0 | 0 | 0 | 0 | 0 | 13 |
| [priority-queue](topics/priority-queue.md) | 8 | 1 | 0 | 0 | 0 | 0 | 0 | 0 | 9 |
| [queue](topics/queue.md) | 5 | 0 | 0 | 0 | 0 | 0 | 0 | 0 | 5 |
| [quick-select](topics/quick-select.md) | 8 | 0 | 0 | 0 | 0 | 0 | 0 | 0 | 8 |
| [sorting](topics/sorting.md) | 13 | 0 | 0 | 1 | 0 | 1 | 0 | 0 | 15 |
| [sorting-bucket-sort](topics/sorting-bucket-sort.md) | 3 | 0 | 0 | 0 | 0 | 0 | 0 | 0 | 3 |
| [sorting-counting-sort](topics/sorting-counting-sort.md) | 4 | 0 | 0 | 0 | 0 | 1 | 0 | 0 | 5 |
| [sorting-custom-comparator](topics/sorting-custom-comparator.md) | 12 | 0 | 0 | 0 | 0 | 0 | 0 | 0 | 12 |
| [sorting-cycle-decomposition](topics/sorting-cycle-decomposition.md) | 3 | 0 | 0 | 0 | 0 | 0 | 0 | 0 | 3 |
| [sorting-implementation](topics/sorting-implementation.md) | 2 | 0 | 0 | 0 | 0 | 0 | 0 | 0 | 2 |
| [sorting-radix-sort](topics/sorting-radix-sort.md) | 1 | 0 | 0 | 0 | 0 | 0 | 0 | 0 | 1 |
| [sql](topics/sql.md) | 1 | 0 | 0 | 0 | 0 | 0 | 0 | 0 | 1 |
| [stack](topics/stack.md) | 7 | 3 | 0 | 3 | 0 | 0 | 1 | 0 | 14 |
| [stack-adjacent-removal](topics/stack-adjacent-removal.md) | 0 | 1 | 1 | 4 | 0 | 0 | 1 | 0 | 7 |
| [stack-parentheses](topics/stack-parentheses.md) | 0 | 0 | 0 | 0 | 0 | 0 | 1 | 0 | 1 |
| [string](topics/string.md) | 22 | 7 | 0 | 2 | 1 | 0 | 22 | 0 | 54 |
| [string-character-classification](topics/string-character-classification.md) | 1 | 3 | 1 | 1 | 0 | 0 | 24 | 0 | 30 |
| [string-kmp](topics/string-kmp.md) | 1 | 0 | 0 | 0 | 1 | 1 | 0 | 0 | 3 |
| [string-state-machine](topics/string-state-machine.md) | 1 | 0 | 0 | 0 | 0 | 0 | 0 | 0 | 1 |
| [string-substring](topics/string-substring.md) | 6 | 0 | 0 | 0 | 1 | 0 | 0 | 0 | 7 |
| [string-substring-enumeration](topics/string-substring-enumeration.md) | 1 | 0 | 0 | 0 | 0 | 0 | 0 | 0 | 1 |
| [topological-sort](topics/topological-sort.md) | 4 | 0 | 0 | 0 | 0 | 0 | 0 | 0 | 4 |
| [tree](topics/tree.md) | 0 | 2 | 0 | 0 | 0 | 0 | 3 | 0 | 5 |
| [tree-bfs-level-order](topics/tree-bfs-level-order.md) | 6 | 3 | 2 | 1 | 0 | 0 | 8 | 0 | 20 |
| [tree-construction](topics/tree-construction.md) | 3 | 0 | 0 | 1 | 0 | 0 | 0 | 0 | 4 |
| [tree-dfs-backtracking](topics/tree-dfs-backtracking.md) | 1 | 0 | 0 | 0 | 0 | 0 | 2 | 0 | 3 |
| [tree-dfs-global](topics/tree-dfs-global.md) | 19 | 1 | 0 | 0 | 0 | 0 | 0 | 0 | 20 |
| [tree-dfs-path](topics/tree-dfs-path.md) | 14 | 5 | 1 | 5 | 0 | 2 | 15 | 0 | 42 |
| [tree-traversal](topics/tree-traversal.md) | 8 | 0 | 0 | 0 | 0 | 3 | 3 | 0 | 14 |
| [trie](topics/trie.md) | 6 | 0 | 0 | 0 | 0 | 0 | 0 | 0 | 6 |
| [two-pointers-center-expansion](topics/two-pointers-center-expansion.md) | 2 | 0 | 0 | 0 | 0 | 0 | 0 | 0 | 2 |
| [two-pointers-opposite](topics/two-pointers-opposite.md) | 6 | 3 | 0 | 3 | 0 | 0 | 5 | 0 | 17 |
| [two-pointers-other](topics/two-pointers-other.md) | 5 | 1 | 1 | 0 | 1 | 0 | 0 | 0 | 8 |
| [two-pointers-partition](topics/two-pointers-partition.md) | 0 | 1 | 0 | 1 | 0 | 0 | 1 | 0 | 3 |
| [two-pointers-same](topics/two-pointers-same.md) | 6 | 6 | 1 | 4 | 0 | 0 | 4 | 0 | 21 |
| [two-pointers-swap](topics/two-pointers-swap.md) | 1 | 0 | 0 | 2 | 0 | 0 | 12 | 0 | 15 |
| [union-find](topics/union-find.md) | 12 | 0 | 0 | 0 | 0 | 0 | 0 | 0 | 12 |
| [variable-size-sliding-window](topics/variable-size-sliding-window.md) | 14 | 0 | 0 | 0 | 0 | 0 | 0 | 0 | 14 |

