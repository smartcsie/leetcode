# dp-kadane

## 🔴 生疏（6）

| # | 題目 | 難度 | 標籤 | 解法檔案 | 時間 | 空間 | 官方解答 |
| --- | --- | --- | --- | --- | --- | --- | --- |
| 152 | [Maximum Product Subarray](https://leetcode.com/problems/maximum-product-subarray/) | 🟡 M 🏢9 | Dp Kadane, Array | [C++](../problems/0152.md) | O(N) | O(1) |  |
| 674 | [Longest Continuous Increasing Subsequence](https://leetcode.com/problems/longest-continuous-increasing-subsequence/) | 🟢 E 🏢9 | Dp Kadane | [C++](../problems/0674.md) | O(N) | O(N) |  |
| 918 | [Maximum Sum Circular Subarray](https://leetcode.com/problems/maximum-sum-circular-subarray/) | 🟡 M | Array, Kadane's Algorithm | [C++](../problems/0918.md) | O(N) | O(1) |  |
| 1567 | [Maximum Length of Subarray With Positive Product](https://leetcode.com/problems/maximum-length-of-subarray-with-positive-product/) | 🟡 M 🏢2 | Dp Kadane | [C++](../problems/1567.md) | O(N) | O(1) | ❌ 官方沒有解答 |
| 1746 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Maximum Subarray Sum After One Operation](https://leetcode.com/problems/maximum-subarray-sum-after-one-operation/) | 🟡 M | Dp Kadane | [C++](../problems/1746.md) | O(N) | O(1) | ⏳ 尚未同步 |
| 2036 [🔒](https://smartcsie.github.io/leetcode/premium/) | [Maximum Alternating Subarray Sum](https://leetcode.com/problems/maximum-alternating-subarray-sum/) | 🟡 M | Dp Kadane | [C++](../problems/2036.md) | O(N) | O(1) | ❌ 官方沒有解答 |

## 🟠 再練習（0）

目前沒有標記為再練習的解法。

## 🟣 易忘（0）

目前沒有標記為易忘的解法。

## 🔵 鞏固中（0）

目前沒有標記為鞏固中的解法。

## 🟤 準熟練（1）

| # | 題目 | 難度 | 標籤 | 解法檔案 | 時間 | 空間 | 官方解答 |
| --- | --- | --- | --- | --- | --- | --- | --- |
| 53 | [Maximum Subarray](https://leetcode.com/problems/maximum-subarray) | 🟡 M 🏢9 | Dp Kadane | [C++](../problems/0053.md) | O(N) | O(1) | ✅ 已同步官方解答 |

## ⚫ 背誦（1）

| # | 題目 | 難度 | 標籤 | 解法檔案 | 時間 | 空間 | 官方解答 |
| --- | --- | --- | --- | --- | --- | --- | --- |
| 53 | [Maximum Subarray](https://leetcode.com/problems/maximum-subarray) | 🟡 M 🏢9 | Dp Kadane | [C++](../problems/0053.md) | O(N) | O(N) |  |

## 🟢 熟悉（0）

目前沒有標記為熟悉的解法。

---

# DP Kadane 筆記

**核心遞迴**：`dp[i]` 代表「以 nums[i] 結尾」的最佳值，每一步只問一個
問題：「延續前面的子陣列比較好，還是從自己重新開始比較好？」
`dp[i] = max(nums[i], dp[i-1] + nums[i])`。這是唯一一種**完全不用回頭
看更早的狀態**、只看「前一個」就夠的 DP 形狀。

| # | 題目 | 轉移公式 | 備註 |
|---|---|---|---|
| 53 | Maximum Subarray | `dp[i]=max(nums[i], dp[i-1]+nums[i])` | 原型題 |
| 152 | Maximum Product Subarray | 同時維護 `maxDp[i]`、`minDp[i]` | 負負得正，要同時追蹤最大跟最小 |
| 918 | Maximum Sum Circular Subarray | 拆成「一般最大子陣列」+「總和 - 最小子陣列」取較大 | 環狀版本，用減法轉換成兩個 53 |
| 1567 | Maximum Length of Subarray With Positive Product | 同時維護「正數結尾最長長度」「負數結尾最長長度」 | 跟 152 同一種「雙軌追蹤」手法，但這裡追蹤長度不是乘積 |

## 容易搞混的地方

- **152、1567 都需要「雙軌追蹤」**：因為乘法/正負號會反轉大小關係
  （負數乘負數變正數），只維護一個 `dp[i]` 不夠，要同時追蹤
  「目前最大」跟「目前最小」兩條線，下一步才能正確判斷該延續哪一條。
- **918 環狀版的關鍵轉換**：環狀陣列的最大子陣列和，要嘛是「不跨越
  邊界」的一般情況（直接套 53），要嘛是「跨越邊界」——這種情況
  等價於「總和減去中間那段最小子陣列和」，兩者取較大值即為答案；
  邊界情況（全部都是負數）要特別排除（此時「總和-最小子陣列」會
  誤判成 0，要直接回傳一般情況的答案）。
- **不屬於這個分類**：118（Pascal's Triangle）、1641（Count Sorted
  Vowel Strings）雖然曾經被誤分到這裡，但轉移邏輯完全不是「延續 vs
  重新開始」，分別是組合數建構跟隔板法計數，跟 Kadane 的核心精神
  無關，已經移出、歸回籠統的 `dynamic-programming`。
