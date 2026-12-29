# Embodied AI Journey

从 Java 后端转向具身智能的学习记录与作品集。

- 深圳 · 大二 · 深圳职业技术大学
- 方向：机器人软件 / 系统集成 / 测试开发 / 具身数据与评测平台（**不投算法岗**）
- 方式：自学（B 站 + 官方文档 + 真机/仿真项目 + 自己投实习），不使用实验室、不参加竞赛
- 目标：**大三拿到研发/软件/平台实习 → 毕业 base ≥10K → 工作两年 20K+**

## 目标与进度

| 目标 | 验收线 | 状态 |
|---|---|---|
| 阶段一：C++ / ROS2 入门（2026.12.22–2027.02.28） | C++ 与 ROS2 自测 ≥17/20、`robot_monitor` v2.0、URDF 小车、故障库 10 条 | 进行中 |
| 大三实习（2028.06 前） | 至少 2 段实习，其中 1 段研发/软件/系统/平台 | 未开始投递 |
| 毕业起薪（2029 届） | base ≥10K（冲刺 12–15K） | 未开始 |
| 两年后（2031） | 20K+（目标 22–25K） | 未开始 |

完整目标、六道闸门和两年路线见 [docs/roadmap.md](docs/roadmap.md)。

## 当前阶段：阶段一（进行中）

- 详细执行清单：[docs/stage1-plan.md](docs/stage1-plan.md)
- AI 辅助学习协议（以“能干活”为验收）：[docs/ai-learning-protocol.md](docs/ai-learning-protocol.md)
- 代码与笔记目录：[stage1/](stage1/)
- 学习日志：[docs/progress-log.md](docs/progress-log.md)

### 最近进度

- [x] **Day 1 · 2026-12-22**：Ubuntu 22.04.5 LTS + `open-vm-tools-desktop`，完成干净快照
- [x] **Day 2 · 2026-12-23**：ROS2 Humble 安装完成；`turtlesim` + `turtle_teleop_key` 跑通；`demo_nodes_cpp` talker / listener 通信验证通过
- [x] **加练 · 2026-12-23**：独立编写并运行 C++ talker（`cpp01_topic` / `talker_node_cpp`），每秒向 `/chatter` 发布 `hello world! N`，`ros2 topic echo` 验证通过 → 源码见 [stage1/ros2_ws/src/cpp01_topic](stage1/ros2_ws/src/cpp01_topic)
- [x] **Day 3 · 2026-12-24**：C++ 引用与内存分区；独立完成 `day03_refs.cpp`（swap 值/引用对比、addOne 值/引用对比、`new/delete` 与 `new[]/delete[]`）→ [stage1/cpp/day03_refs.cpp](stage1/cpp/day03_refs.cpp) · 笔记 [2026-12-24_refs.md](stage1/notes/2026-12-24_refs.md)
- [x] **Day 4 · 2026-12-25**：类和对象（封装 / 构造 / 析构 / 拷贝构造 / `const` 成员函数）；独立完成 `day04_robot_class.cpp`，观察 4 种生命周期（栈、拷贝、作用域、堆）→ [stage1/cpp/day04_robot_class.cpp](stage1/cpp/day04_robot_class.cpp) · 笔记 [2026-12-25_class.md](stage1/notes/2026-12-25_class.md)
- [x] **Day 5 · 2026-12-26**：继承 / 多态 / 虚函数；独立完成 `day05_sensor_poly.cpp`（抽象基类 `Sensor` + `Lidar` / `Camera`，基类引用与指针多态、虚析构）→ [stage1/cpp/day05_sensor_poly.cpp](stage1/cpp/day05_sensor_poly.cpp) · 笔记 [2026-12-26_inheritance_poly.md](stage1/notes/2026-12-26_inheritance_poly.md)
- [ ] **Day 6 · 2026-12-27**：W1 复盘 + 10 条 Linux 命令 + ROS2 计算图 + 学院消息 + 2027 暑期实习目标表（复盘暂缓，其余按空档补）
- [x] **W2 Day 1 · 2026-12-29 提交**：STL `string` / `vector` + `sort`；独立完成 `stl_vector.cpp`（`vector<Robot>` 排序、`count_if`、`string::find`）→ [stage1/cpp/stl_vector.cpp](stage1/cpp/stl_vector.cpp) · 笔记 [2026-12-28_stl_vector.md](stage1/notes/2026-12-28_stl_vector.md)
- [ ] **W2 Day 2 · 2026-12-30**：STL `map` / `unordered_map` + `pair`；写 `stl_map.cpp`（由 12/29 顺延）

> 当前阶段每天最低 1.5 小时，目标 2 小时：90 分钟主任务 + 30 分钟加练。
>
> 本地环境：Windows VS Code + MSYS2 UCRT64 `g++ 15.2` / `gdb 16.3` 写纯 C++；Ubuntu 22.04 虚拟机（ROS2 Humble）做 ROS2 部分。

## 目录结构

```text
embodied-ai-journey/
├── README.md
├── docs/
│   ├── stage1-plan.md       # 阶段一逐周执行清单
│   ├── roadmap.md           # 四阶段路线、岗位定位、闸门与两年目标
│   └── progress-log.md      # 每日/每周学习日志
└── stage1/
    ├── cpp/                 # C++ 练习（day03_refs.cpp ...）
    ├── notes/               # 笔记与故障库
    └── ros2_ws/             # ROS2 工作空间（后续放 src/）
```

## 计划中的作品集

| 编号 | 项目 | 技术栈 | 状态 |
|---|---|---|---|
| P1 | ROS2 移动机器人自主导航仿真 | ROS2 Humble / C++ / Gazebo / SLAM Toolbox / Nav2 | 计划 2027.03–06 |
| P2 | MoveIt2 机械臂视觉抓取仿真 | MoveIt2 / RViz / OpenCV | 计划 2027.07–08（可并入 P3） |
| P3 | LeRobot + SO-100 真机模仿学习闭环 | LeRobot / PyTorch / ACT / Diffusion Policy | 计划 2027.09–12 |
| P4 | 具身数据采集与评测平台（Java × ROS2） | Spring Boot / MySQL / Redis / MQTT / rosbag / Docker | 计划 2028.01–04 |

## 原则

1. 每天 90 分钟到点停；没写完写 TODO，明天从 TODO 开始。
2. 每看 1 小时视频，至少动手 2 小时；视频只占每天 30 分钟。
3. 卡住 30 分钟：查文档 → 问 AI 要“原因 + 最小修改” → 记录、跳过、周末集中处理。
4. 每个项目必须有：可运行代码、README、架构图、量化指标、失败案例。
5. 不留任何密钥、账号密码、公司内部数据；实习内容脱敏后再提交。

## 说明

本仓库是个人学习记录，不是任何公司的官方项目。所有公司名称仅用于求职方向参考。
