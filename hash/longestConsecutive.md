# LeetCode 128. 最长连续序列

## 一、题目描述

给定一个未排序的整数数组 `nums`，找出数字连续的最长序列的长度。

要求时间复杂度为 **O(n)**。

示例：

```cpp
输入：nums = {100, 4, 200, 1, 3, 2}
输出：4
```

最长连续序列为 `{1, 2, 3, 4}`。

注意：连续序列不要求元素在原数组中相邻。

---

## 二、解题思路：哈希集合

使用 `unordered_set` 存储数组中的所有数字，利用哈希集合快速判断元素是否存在。

**核心思想：只从连续序列的起点开始向后查找，避免重复计算。**

判断起点的方法：

- 如果 `num - 1` 存在，说明 `num` 不是起点，跳过。
- 如果 `num - 1` 不存在，说明 `num` 是起点，开始向后查找连续数字。

---

## 三、C++ 代码

```cpp
#include <vector>
#include <unordered_set>
#include <algorithm>
using namespace std;

class Solution {
public:
    int longestConsecutive(vector<int>& nums) {

        unordered_set<int> st(nums.begin(), nums.end());

        int maxLen = 0;

        for (int num : st) {

            // 判断是否为连续序列的起点
            if (st.find(num - 1) != st.end()) {
                continue;
            }

            int currentNum = num;
            int currentLen = 1;

            // 向后查找连续数字
            while (st.find(currentNum + 1) != st.end()) {
                currentNum++;
                currentLen++;
            }

            maxLen = max(maxLen, currentLen);
        }

        return maxLen;
    }
};
```

---

## 四、关键代码解析

**1. 初始化哈希集合**

```cpp
unordered_set<int> st(nums.begin(), nums.end());
```

- 将数组元素放入哈希集合。
- 自动去除重复元素。
- `begin()` 和 `end()` 分别表示起始和结束迭代器。

**2. 判断是否为起点**

```cpp
if (st.find(num - 1) != st.end()) {
    continue;
}
```

`find()` 用于查找元素：

- 找到：返回对应元素的迭代器。
- 没找到：返回 `st.end()`。

前一个数字存在，说明当前数字不是起点，跳过即可。

**3. 向后查找连续数字**

```cpp
while (st.find(currentNum + 1) != st.end()) {
    currentNum++;
    currentLen++;
}
```

只要下一个数字存在，就继续查找，并增加序列长度。

**4. 更新最大长度**

```cpp
maxLen = max(maxLen, currentLen);
```

使用 `max()` 获取当前最大长度。

---

## 五、复杂度分析

- 时间复杂度：平均 O(n)。
- 空间复杂度：O(n)。

虽然代码中有 `for` 和 `while` 两层循环，但不是 O(n²)。

原因：每个数字只会在所属连续序列从起点扩展时被访问一次，不会重复作为起点计算。

---

## 六、涉及的 C++ 知识点

| 知识点 | 用途 |
|---|---|
| `unordered_set` | 哈希集合，自动去重 |
| `find()` | 查找元素是否存在 |
| `end()` | 表示末尾之后的位置 |
| `begin()` | 获取容器起始迭代器 |
| 范围 for 循环 | 遍历哈希集合 |
| `continue` | 跳过本次循环 |
| `max()` | 获取较大的数 |

## 七、核心总结

本题最重要的算法思想：

**只从连续序列的起点开始查找，避免重复计算。**

记忆步骤：

1. 建立哈希集合。
2. 判断当前数字是否为连续序列的起点。
3. 从起点开始不断向后查找。
4. 更新最长连续序列长度。

最终时间复杂度为平均 O(n)。