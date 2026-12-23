# 阶段一代码与笔记

## 目录约定

```text
stage1/
├── cpp/          # 每天一个 .cpp：day03_refs.cpp、day04_robot_class.cpp ...
├── notes/        # 笔记、故障库、截图说明
├── ros2_ws/      # ROS2 工作空间；只提交 src/ 下的源码，build/install/log 已被 .gitignore 忽略
│   └── src/
│       └── cpp01_topic/   # 已入库：C++ talker 包（package.xml / CMakeLists.txt / src）
```

## 命名

- C++ 练习：`dayNN_主题.cpp`，例如 `day03_refs.cpp`
- 笔记：`YYYY-MM-DD_主题.md`
- 截图放 `notes/assets/`，文件名用英文

## 编译与运行 C++ 练习

```bash
cd stage1/cpp
g++ -std=c++17 -Wall -Wextra -O0 -g day03_refs.cpp -o day03_refs
./day03_refs
```

多线程练习加 `-pthread`；后续 ROS2 包使用 `colcon build`。

## 提交约定

```bash
git status
git add stage1/cpp/day03_refs.cpp
git commit -m "stage1(day03): C++ references, value vs reference, new/delete"
git push
```

Commit 前缀：`stage1(dayNN): ...`、`stage1(w NN): ...`、`docs: ...`、`fix: ...`。

## 记录规则

1. 每段代码都要能脱离教程独立编译；先自己写，卡住再查。
2. 每个 bug 进 `notes/fault-log.md`：现象 → 排查 → 根因 → 修复 → 预防。
3. 不提交：账号密码、token、IP、公司内部数据、未脱敏的实习材料。
4. 大文件（rosbag、数据集、安装包、虚拟机镜像）不提交；用文字/截图链接替代。
