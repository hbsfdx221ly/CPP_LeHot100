# unordered_map 和 unordered_set 的区别

## 一、基本概念

`unordered_map` 和 `unordered_set` 都是 C++ STL 提供的哈希容器，底层使用哈希表实现。

- `unordered_set`：存储单个元素，元素不能重复。
- `unordered_map`：存储键值对（Key-Value），Key 不能重复。

## 二、基本用法

### 1. unordered_set

```cpp
#include <unordered_set>

unordered_set<int> st = {1, 2, 3, 4, 5};
```

常用操作：

```cpp
st.insert(6);       // 插入元素
st.erase(3);        // 删除元素
st.find(4);         // 查找元素
st.count(4);        // 判断元素是否存在
```

特点：
- 元素不能重复。
- 不会自动排序。
- 适合快速判断某个元素是否存在。

### 2. unordered_map

```cpp
#include <unordered_map>

unordered_map<string, int> mp;

mp["Tom"] = 18;
mp["Jack"] = 20;
```

常用操作：

```cpp
mp["Lucy"] = 19;    // 插入或修改键值对
mp.erase("Tom");    // 删除键值对
mp.find("Jack");    // 查找指定 Key
mp.count("Jack");   // 判断 Key 是否存在
mp["Jack"];         // 获取对应的 Value
```

特点：
- Key 不能重复，Value 可以重复。
- 不会自动排序。
- 适合通过 Key 快速查找对应的 Value。

**注意：** 使用 `mp[key]` 访问不存在的 Key 时，会自动插入该 Key，并将 Value 初始化为默认值。

## 三、两者的区别

| 对比项目 | unordered_set | unordered_map |
|---|---|---|
| 存储内容 | 单个元素 | 键值对 |
| 元素是否允许重复 | 不允许 | Key 不允许重复 |
| 是否自动排序 | 否 | 否 |
| 底层实现 | 哈希表 | 哈希表 |
| 平均查找复杂度 | O(1) | O(1) |
| 头文件 | `<unordered_set>` | `<unordered_map>` |

## 四、如何选择？

- 只需要判断某个元素是否存在：使用 `unordered_set`。
- 需要通过一个 Key 查找对应的 Value：使用 `unordered_map`。

例如：

```cpp
unordered_set<int> st;       // 判断数字是否存在

unordered_map<int, int> mp;  // 通过数字查找对应的下标
```

## 五、LeetCode 中的应用

**LeetCode 第 128 题：最长连续序列**

```cpp
unordered_set<int> st(nums.begin(), nums.end());
```

只需要判断某个数字是否存在，因此使用 `unordered_set`。

**LeetCode 第 1 题：两数之和**

```cpp
unordered_map<int, int> mp;
```

需要存储数组元素及其对应的下标，因此使用 `unordered_map`。

## 六、核心总结

记住两者最重要的区别：

- `unordered_set`：存储元素本身。
- `unordered_map`：存储 Key 和 Value 的对应关系。
- 两者都具有平均 O(1) 的查找效率，适合解决需要快速查找元素的算法问题。