# 阶段一执行清单 · 换语言 · 装环境 · 进圈子

> 周期：2026-12-22（周二）– 2027-02-28（周日），共 69 天 / 10 周
> 时间：**每天 1.5 小时是底线，2 小时是目标**（90 分钟主任务 + 30 分钟加练）
> 阶段定位：不碰 VLA / 强化学习 / 论文；不买机械臂；不报付费班。只做三件事：C++ 能写、ROS2 能跑、项目能讲。

## 0. 当前进度（2026-12-29 晚）

- [x] **Day 1 · 12/22**：Ubuntu 22.04.5 LTS + `open-vm-tools-desktop` + 干净快照 `clean-ubuntu`
- [x] **Day 2 · 12/23**：ROS2 Humble（桌面版）安装；`turtlesim` + `turtle_teleop_key`；`demo_nodes_cpp` talker / listener 验证；快照 `ros2-humble-clean`；另提前独立写出 C++ talker `cpp01_topic`
- [x] **Day 3 · 12/24**：C++ 引用与内存分区；独立完成 `stage1/cpp/day03_refs.cpp`（值传递 / 引用传递 / `new/delete`）；笔记 `stage1/notes/2026-12-24_refs.md`
- [x] **Day 4 · 12/25**：C++ 类和对象（封装 / 构造 / 析构 / 拷贝构造）；独立完成 `stage1/cpp/day04_robot_class.cpp`（`Robot` 类 4 个生命周期实验）；笔记 `stage1/notes/2026-12-25_class.md`
- [x] **Day 5 · 12/26**：继承 / 多态 / 虚函数；独立完成 `stage1/cpp/day05_sensor_poly.cpp`（`Sensor` / `Lidar` / `Camera`，基类引用与指针多态、虚析构、纯虚函数）；笔记 `stage1/notes/2026-12-26_inheritance_poly.md`
- [ ] **Day 6 · 12/27**：W1 复盘 + 10 条 Linux 命令 + ROS2 计算图 + 学院消息 + 2027 暑期实习目标表（复盘暂缓）
- [x] **W2 Day 1 · 12/28–29**：STL `string` / `vector` + `sort`；独立完成 `stage1/cpp/stl_vector.cpp`（`vector<Robot>` 排序、`count_if`、`string::find`）；笔记 `stage1/notes/2026-12-28_stl_vector.md`
- [ ] **W2 Day 2 · 12/30**（由 12/29 顺延）：STL `map` / `unordered_map` + `pair`；`stl_map.cpp`

> 已掌握：VMware + Ubuntu 22.04、`ros2 run`、节点/话题的感性认识、`ros2 node list` / `ros2 topic list`。
> 已踩坑并解决：VMware 3D 加速导致重启黑屏（关闭“加速 3D 图形”）；`ros2: command not found`（`source ~/.bashrc`）。

## 1. 每天的时间结构

### 标准版（90 分钟，忙日/保底）

| 时间 | 动作 | 要求 |
|---|---|---|
| 10 分钟 | 热身 | 敲 3 条 Linux 命令 / 回看昨天 1 个问题；打开昨天最后一次 commit |
| 30 分钟 | 看课 | 1.25–1.5 倍速，只看今天用得到的 1–2 节；不顺手点下一集 |
| 40 分钟 | 动手 | 关掉视频自己写/改/调；报错先读，再查文档，再问 AI |
| 10 分钟 | 记录 | commit / 截图；故障库加 1 条；写下“明天第一件事” |

### 冲刺版（+30 分钟，目标 2 小时）

- **20 分钟**：当天主题的 1 道 C++ 小题，或读 1 段源码（如 `rclcpp` 最小 publisher 示例）
- **10 分钟**：读 1 页英文文档 / README，记 3 个术语
- 课业重时只保 1.5h 主任务，加练取消，不内疚、不补
- 加练**不能**用来看新框架、买新装备、追 VLA 论文

### 保底版（20 分钟，生病/考试/除夕）

5 分钟看昨日笔记 + 10 分钟改 1 处代码并提交 + 5 分钟写“明天第一件事”。

### 卡住规则

15 分钟查报错/文档 → 15 分钟问 AI（要求“解释原因 + 最小修改”，不要整段代码）→ 30 分钟仍不行：记录、跳过、周末集中处理。**不许卡一晚上。**

## 2. 本周剩余（Week 1：12/24–12/27）

| 日期 | 看 | 做 | 交 |
|---|---|---|---|
| 12/24 周四 | 黑马 C++：引用与内存分区（引用本质、值传递 vs 引用传递、栈/堆） | 写 `swap(int&,int&)`、值传递对比、`new/delete` 对象 3 个小程序 | `stage1/cpp/day03_refs.cpp` + 首次 push |
| 12/25 周五 | 黑马 C++：类和对象（构造/析构/拷贝构造） | 写 `Robot` 类（name / battery / `move()`，析构打印） | `stage1/cpp/day04_robot_class.cpp` + 输出记录 |
| 12/26 周六 | 黑马 C++：继承、多态、虚函数、虚析构 | 写 `Sensor` 基类 + `Lidar` / `Camera` 子类，基类指针调用；去掉 `virtual` 对比 | `stage1/cpp/day05_sensor_poly.cpp` + 1 条笔记 |
| 12/27 周日 | 回看本周笔记，不开新视频 | 整理 10 条 Linux 命令、画 talker→topic→listener 计算图；给学院老师发消息（产业学院 / 数采中心 / 小学期）；建 2027 暑期实习目标表 | 300 字周复盘 + 消息截图 + 本周 commit |

## 3. 10 周路线图与周交付

| 周次 | 日期 | 主题 | 看课 | 周末交付（验收） |
|---|---|---|---|---|
| W1 | 12/22–12/27（6 天） | 启动周：环境 + 第一个类 | 赵虚左 环境/节点开篇；黑马 引用、类、继承多态 | 3 个 C++ 练习 + 仓库 + 周复盘 |
| W2 | 12/28–1/3 | C++ 容器/模板 + ROS2 节点话题 | 黑马 STL/模板；赵虚左 节点/话题 | C++ talker/listener 跑通 + README |
| W3 | 1/4–1/10 | 服务/参数/动作 + C++11 | 赵虚左 服务、参数、动作；侯捷 C++11 选看 | `robot_status` v0.1 + 通信对比表 |
| W4 | 1/11–1/17 | Launch 与工程组织 | 赵虚左 Launch；古月居/鱼香 launch 文档 | v1.0：告警 + 服务 + launch + 30 秒视频 |
| W5 | 1/18–1/24 | 数学基础 + TF2 | 3b1b 线代 2 集；赵虚左 TF2 | TF 广播/监听 + TF 树 PDF + 笔记 |
| W6 | 1/25–1/31 | URDF / Xacro 小车 | 赵虚左 URDF/Xacro | 小车模型 + RViz 截图 + 1 分钟视频 |
| W7 | 2/1–2/7 | 春节周：收尾 + 轻量巩固 | 不学新课；回看笔记/文档 | 结构图 + 故障库 8 条（除夕–初二保底） |
| W8 | 2/8–2/14 | 综合项目 `robot_monitor` v2 | 回看对应章节；不追新课 | v2.0：4 节点 + 参数 + 服务 + TF + launch + bag |
| W9 | 2/15–2/21 | 自测 + 最小多线程 + 简历 | 面试题选看 | 自测分数 + 3 分钟视频 + 2 条简历 + 差距清单 |
| W10 | 2/22–2/28 | 收口 + 衔接阶段二 | 预学 Gazebo / Nav2 | 阶段总结 + Phase 2 计划 + 10 分钟讲解 |

### 每周 checkbox

- [ ] W1（12/22–12/27）：环境 + 引用/类 + 3 个 C++ 练习
  - [x] Day 1 12/22：环境 + 快照
  - [x] Day 2 12/23：ROS2 + turtlesim + talker/listener（另提前写 C++ talker）
  - [x] Day 3 12/24：引用与内存分区 + `day03_refs.cpp`（3 段程序独立完成）
  - [x] Day 4 12/25：类和对象，`day04_robot_class.cpp`（`Robot` 类：构造 / 拷贝构造 / 析构 / 生命周期实验）
  - [x] Day 5 12/26：继承 / 多态 / 虚函数，`day05_sensor_poly.cpp`（`Sensor` / `Lidar` / `Camera`）
  - [ ] Day 6 12/27：周复盘 + 10 条 Linux 命令 + 学院消息 + 2027 暑期实习目标表
- [ ] W2（12/28–1/3）：STL + 模板 + C++ talker/listener
  - [x] Day 1 12/28–29：STL `string` / `vector` + `sort` → `stl_vector.cpp`
  - [x] 提前完成：C++ talker（`cpp01_topic`，`2026-12-23`，`ros2 topic echo /chatter` 已验证）
  - [ ] Day 2 12/30：STL `map` / `unordered_map` + `pair` → `stl_map.cpp`
  - [ ] 待完成：模板 `RingBuffer<T>`、C++ listener、`robot_status` v0.1、README 与总结
- [ ] W3（1/4–1/10）：service / param / action + C++11
- [ ] W4（1/11–1/17）：launch + 多文件工程 + v1.0
- [ ] W5（1/18–1/24）：线代 + TF2
- [ ] W6（1/25–1/31）：URDF/Xacro 小车 + RViz
- [ ] W7（2/1–2/7）：春节周收尾 + 故障库 8 条
- [ ] W8（2/8–2/14）：`robot_monitor` v2.0
- [ ] W9（2/15–2/21）：自测 + 多线程 + 视频 + 简历
- [ ] W10（2/22–2/28）：收口 + Phase 2 计划

### 关键周任务拆解

- **W2**：黑马 `string/vector/map`、模板；写 `RingBuffer<T>`；`ros2 pkg create --build-type ament_cmake demo_cpp`；C++ talker/listener。
- **W3**：侯捷 C++11（auto / lambda / 智能指针）；`srv/SetBattery.srv` + server/client；参数回调；跑通 action demo；`robot_status` v0.1。
- **W4**：`demo.launch.py`；`Robot` 拆 `robot.h/.cpp`；namespace / remap；阈值告警（battery < 20）；`get_status` 服务；v1.0 tag。
- **W5**：2D 旋转/齐次变换手推；`transform_demo.py`；C++ TF broadcaster/listener；`view_frames`；TF 树笔记。
- **W6**：URDF `base_link` + 两驱动轮 + 万向轮 + `laser`；Xacro 参数化；`display.launch.py` + RViz；`check_urdf`。
- **W7**：加 `imu` link；`urdf_to_graphiz` 结构图；默写 URDF 最小模板；故障库 8 条；除夕–初二只做 30–45 分钟或休息。
- **W8**：建包 `robot_monitor`；`battery_node.cpp`（1 秒降 1%，参数化）；`monitor_node.cpp`（阈值告警 + `reset_alarm` 服务）；TF 广播；launch + 参数 yaml；录 bag；故意造 2 个 bug 并记录。
- **W9**：C++ / ROS2 各 20 题闭卷自测；`std::thread` + `mutex` 最小 demo；`robot_monitor` 加后台线程；录 3 分钟视频；2 条简历；对照 JD 标差距。
- **W10**：故障库 10 条 + 3 篇笔记；GitHub 首页 README；预学 Gazebo/Nav2（只看不跑通）；写阶段总结；给同学讲 10 分钟；制定 Phase 2 计划。

## 4. 结业验收（Gate 1 · 2027-02-28）

### 必须达到（P0）

- [ ] Ubuntu 22.04 + ROS2 Humble 能独立编译运行包；知道 `source install/setup.bash`
- [ ] 能写/改 200 行内 ROS2 C++ 节点；理解值语义、拷贝构造、析构、虚函数、智能指针、STL
- [ ] C++ 能写 pub/sub、自定义 srv、参数读写；理解 action 与 service 区别
- [ ] launch 一键启动多节点并传参；会用 `ros2 param dump/get/set`
- [ ] TF 广播与监听；URDF/Xacro 小车在 RViz 显示；能画 TF 树
- [ ] `robot_monitor` v2.0 一键 launch 跑起来；README + 架构图 + ≥10 次 commit + tag `v2.0`
- [ ] 故障库 ≥10 条；3 篇技术笔记；3 分钟 demo 视频；简历 2 条
- [ ] 给学院老师/辅导员发过消息；认识至少 1 位同路同学并互相讲过项目

### 冲刺加分（Gate 1 升级线）

- [ ] C++ 自测 **≥17/20**；ROS2 自测 **≥17/20**
- [ ] 至少 2 个项目各有 **2 个量化指标**（成功率、数据量、时延、故障定位时间）
- [ ] 每个项目有 10 条失败案例 + 架构图 + 一键启动
- [ ] 3 分钟 + 10 分钟两版讲解（能撑 30 分钟深挖）
- [ ] 至少 1 次公开笔记/复盘；1 次模拟面试
- [ ] 每天 10 分钟英文文档；2027.03 起每周 2 道 C++ Easy/Medium

### 降级优先级（时间不够时）

1. 保：talker/listener + service + 参数 + launch + TF + URDF + `robot_monitor` 能跑
2. 砍：action 细节、多线程、自测题、Gazebo/Nav2 预学
3. 不可砍：GitHub 提交记录、README、故障库

## 5. 资源清单

- **ROS2 主线**：赵虚左《ROS2 理论与实践》BV1VB4y137ys
- **ROS2 查漏**：古月居《ROS2 入门 21 讲》BV16B4y1Q7jQ；鱼香ROS 文档 https://fishros.com/d2lros2/
- **C++ 主线**：黑马程序员《C++ 教程从 0 到 1》BV1et411b73Z
- **C++11**：侯捷《C++11 新特性》（B 站搜）
- **Linux**：韩顺平《一周学会 Linux》BV1Sv411r7vd
- **机器人学**：台大林沛群《机器人学之运动学》BV1v4411H7ez
- **控制**：DR_CAN《自动控制原理》/《Advanced 控制理论》
- **PyTorch**：小土堆 BV1hE411t7RN；李沐《动手学深度学习》
- **具身智能**：王鹤《大模型赋能的人形机器人》；LeRobot 文档 https://github.com/huggingface/lerobot
- **路线图**：Embodied-AI-Guide https://github.com/TianxingChen/Embodied-AI-Guide

## 6. 弹性规则

- 缺 1 天：不补视频，只补“做”的 40 分钟
- 连缺 3 天：周日 90 分钟只补 1 个核心任务，其余降级为“看过”
- 连缺 7 天：不从头上再来，从当前周继续
- 考试周：45 分钟维护版（看 15 + 改 20 + 记 10）
- 春节：2/5 除夕、2/6 初一、2/7 初二，只做 30–45 分钟或休息
- 每天到点停；手机放另一个房间；只开 B 站课程 + 文档两个标签

## 7. 每周复盘 5 问（周日 10 分钟）

1. 本周最难的 1 个报错是什么？我最后怎么定位的？
2. 有哪些代码是我“不看教程”写出来的？
3. 哪个交付没完成？是时间不够、不会，还是贪多？
4. 下周要砍掉什么？
5. 离 Gate 1 还差什么？下周第一件事是什么？
