# 学习日志

> 每天 1 条，不超过 5 行；每周末 1 条复盘。只记录：做了什么、卡在哪、怎么修、明天第一件事。

## 2026-12

### 2026-12-22 · Day 1

- 装好 Ubuntu 22.04.5 LTS + `open-vm-tools-desktop`，完成系统更新
- 遇到重启黑屏：关闭 VMware 的“加速 3D 图形”后恢复
- 打快照 `clean-ubuntu`
- 明天：装 ROS2 Humble，跑小乌龟和 talker/listener

### 2026-12-23 · Day 2

- 鱼香ROS 一键安装 ROS2 Humble 桌面版（小白模式），环境变量写入 `~/.bashrc`
- `turtlesim` + `turtle_teleop_key` 跑通；`demo_nodes_cpp` talker / listener 通信验证通过
- 故障库：① 3D 加速黑屏 → 关闭 3D；② `ros2: command not found` → `source ~/.bashrc`
- 打快照 `ros2-humble-clean`
- **加练（提前完成 W2 发布方）**：在 `~/ros2_ws/src/cpp01_topic` 写 `demo01_talker_str.cpp`；`colcon build` 通过；`ros2 run cpp01_topic demo01_talker_str` 每秒输出 `Publishing: 'hello world! N'`，`ros2 topic echo /chatter` 验证通过
- 明天：C++ 引用与内存分区，3 个小程序，首次 push

### 2026-12-24 · Day 3

- **看**：黑马 C++ 内存分区（全局区 / 栈区 / 堆区 / `new`）+ 引用（基本语法 / 注意事项 / 引用做函数参数）
- **做**：在 `~/cpp_learning/day03/day03_refs.cpp` 独立默写、编译并运行：`swapByValue` vs `swapByRef`、`addOneValue` vs `addOneRef`、`new/delete` 与 `new[]/delete[]`
- **交**：三段输出全部符合预期 —— `swapByValue` 不交换、`swapByRef` 交换；`addOneValue` 后 n=10 且 `&x != &n`，`addOneRef` 后 n=11 且 `&x == &n`；释放后 p / arr 为 0
- **卡点 / 修复**：理解了值传递/引用传递的栈帧差异、`arr[i] == *(arr+i)`、`std::cout` vs `cout`；无未解决报错
- **笔记**：`stage1/notes/2026-12-24_refs.md`
- **明天第一件事**：Day 4 类和对象，写 `Robot` 类（构造 / 析构 / 拷贝构造）

### 2026-12-25 · Day 4

- **看**：黑马 C++ 封装（属性和行为、访问权限、class 与 struct 区别、成员属性私有化）+ 对象的初始化和清理（构造 / 析构、构造函数分类及调用、拷贝构造调用时机、构造函数调用规则）
- **做**：在 `~/cpp_learning/day04/day04_robot_class.cpp` 独立完成 `Robot` 类（`name_` / `battery_`、构造 / 拷贝构造 / 析构、`move` / `charge` / `status() const`），并做 4 个生命周期实验：栈对象、拷贝构造、`{}` 作用域、`new/delete`
- **交**：用 `g++ -std=c++17 -Wall -Wextra -O0 -g` 编译通过；输出显示构造 / 拷贝构造 / 析构顺序正确；`r2` 移动后 `r1` 不受影响
- **卡点 / 修复**：确认 `Robot r2 = r1;` 调用拷贝构造（不是赋值）；拷贝构造参数必须 `const Robot&`；栈对象逆序析构；成员函数 `const` 语义
- **笔记**：`stage1/notes/2026-12-25_class.md`；代码使用 `using namespace std;`（单文件练习）
- **明天第一件事**：Day 5 继承与多态、虚函数，写 `Sensor` / `Lidar` / `Camera`

### 2026-12-26 · Day 5

- **看**：黑马 C++ 继承（基本语法、继承方式、继承中构造和析构顺序、同名成员处理）+ 多态（基本概念、纯虚函数和抽象类、虚析构和纯虚析构）
- **做**：在 `~/cpp_learning/day05/day05_sensor_poly.cpp` 独立完成 `Sensor` 抽象基类 + `Lidar` / `Camera` 子类：纯虚 `read() const`、`override`、虚析构、`protected name_`；完成 4 组实验（直接调用、基类引用、基类指针管理堆对象、基类指针数组循环）
- **交**：`g++ -std=c++17 -Wall -Wextra -O0 -g` 编译通过；输出显示构造由基到子、析构由子到基；基类指针/引用调用到子类 `read()`；`delete Sensor*` 同时执行子类与基类析构
- **卡点 / 修复**：理解多态三条件、纯虚函数使类成为抽象类、`virtual` 析构的必要性、`override` 与 `const` 签名一致；无未解决报错
- **笔记**：`stage1/notes/2026-12-26_inheritance_poly.md`
- **明天第一件事**：Day 6 周复盘 + 10 条 Linux 命令 + 学院消息 + 2027 暑期实习目标表

## 每周复盘模板

### Week X（日期）

- 本周完成：
- 最难的报错 / 怎么定位：
- 不看教程写出的代码：
- 没完成的交付 / 原因：
- 下周要砍掉：
- 离 Gate 1 还差：
