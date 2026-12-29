# 2026-12-28 · STL string / vector / sort

## 1. `std::vector<Robot>`

- `struct Robot { string name; int battery; };` 是聚合类型，可用 `{"Walker", 80}` 初始化。
- `push_back` 追加元素；`size()` / `empty()` 判断数量；`clear()` 清空；`pop_back()` 删末尾（实际用 `erase` / `pop_back` 时注意不要对空容器调用）。
- 遍历优先写 `for (const auto& r : robots)`：`const` 只读、`&` 不复制；
  `for (auto r : robots)` 会复制每个元素。

## 2. `std::sort` 与 lambda 比较器

```cpp
sort(robots.begin(), robots.end(), [](const Robot& a, const Robot& b) {
  if (a.battery != b.battery) return a.battery > b.battery;
  return a.name < b.name;
});
```

- `cmp(a, b)` 返回 `true` 表示 `a` 应排在 `b` 前面；
- 必须满足严格弱序：相等时返回 `false`，且不能写 `>=` / `<=`；
- 电量相同时用 `name` 决定顺序，否则相等元素的相对顺序不确定；
- `std::sort` 需要 `#include <algorithm>`，平均 O(n log n)，不稳定排序。

## 3. `count_if`

```cpp
auto n = count_if(v.begin(), v.end(), [](const Robot& r) { return r.battery < 30; });
```

返回满足条件的元素个数，类型是迭代器差值类型（`long` / `ptrdiff_t`），用 `auto` 接即可。

## 4. `std::string::find`

```cpp
if (r.name.find("Bot") != string::npos) { ... }
```

- 找到时返回首次出现的下标（`size_t`）；
- 找不到时返回 `string::npos`（一个很大的无符号值，不是 `-1`，也不等于 0）；
- 不要写 `if (r.name.find("Bot"))`。

## 5. 运行环境

- 纯 C++ 练习：Windows VS Code + MSYS2 UCRT64 `g++ 15.2` / `gdb 16.3`；
- 编译：`g++ -std=c++17 -Wall -Wextra -O0 -g stl_vector.cpp -o stl_vector.exe`；
- ROS2 相关仍在 Ubuntu 22.04 虚拟机的 ROS2 Humble 中做。
