# 11. 盛最多水的容器（Container With Most Water）

### 1. Core Idea（核心思路）

使用左右双指针，从数组两端向中间靠拢：

- 初始化：`left = 0`，`right = n - 1`。
- 计算当前容器面积，更新最大面积。
- 移动高度较短的一侧，寻找更高的边界。
- 当 `left >= right` 时，遍历结束。

### 2. Mathematical Principle（数学原理）

容器面积公式：

\[
Area=(right-left)\times\min(h_l,h_r)
\]

核心原理：

- 容器高度由较短的一侧决定。
- 移动较高的一侧，宽度减小，高度仍受较短一侧限制，面积不可能增大。
- 移动较短的一侧，虽然宽度减小，但有机会找到更高的边界，使面积增大。

### 3. Why It Won't Miss the Maximum Area（为什么不会错过最大面积）

假设当前左右边界满足：

\[
h_l < h_r
\]

当前面积为：

\[
Area=(right-left)\times h_l
\]

此时考虑将 `left` 向右移动。

**数学证明：**

对于当前左边界 `left`，任意一个位于 `left` 和 `right` 之间的位置 `j`，都有：

\[
left < j < right
\]

以 `left` 和 `j` 为边界构成的面积为：

\[
Area'=(j-left)\times\min(h_l,h_j)
\]

由于：

\[
\min(h_l,h_j)\leq h_l
\]

因此：

\[
Area'\leq(j-left)\times h_l
\]

又因为：

\[
j-left < right-left
\]

所以：

\[
Area'<(right-left)\times h_l
\]

即：

\[
Area'<Area
\]

**结论：**

当前左边界 `left` 与剩余范围内任何其他位置组成的容器，其面积都小于当前面积。

因此，可以安全地排除当前左边界，不再考虑它。

当 `h_l > h_r` 时，利用完全对称的原理，可以安全地排除当前右边界。

所以，每次移动较短的一侧，都不会错过真正的最大面积。

### 4. Complexity Analysis（复杂度分析）

- 时间复杂度：`O(n)`，两个指针最多遍历数组一次。
- 空间复杂度：`O(1)`，只使用常数个变量。

### 5. Key Point（关键点）

**左右指针向中间靠拢，每次移动较短的一侧，通过数学证明排除不可能产生更大面积的组合，从而在不遍历所有组合的情况下找到最大面积。**