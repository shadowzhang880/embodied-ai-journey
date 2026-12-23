# 故障库（Fault Log）

> 规则：现象 → 排查 → 根因 → 修复 → 预防。每条控制在 5 行以内，先记事实，再写判断。

## 模板

### YYYY-MM-DD · 一句话现象

- **现象**：
- **排查**：
- **根因**：
- **修复**：
- **预防**：

---

### 2026-12-22 · VMware 里 Ubuntu 重启后黑屏

- **现象**：安装 `open-vm-tools-desktop` 后 `sudo reboot`，虚拟机黑屏，VMware 菜单仍显示“关闭客户机”。
- **排查**：`Ctrl+Alt+F2` 可切到 TTY；重启后问题稳定复现；设置中“加速 3D 图形”为开启状态。
- **根因**：VMware 3D 加速与宿主机 AMD 核显 + NVIDIA 独显混合图形环境下的 Ubuntu 22.04 GDM 冲突（显示层，不是系统损坏）。
- **修复**：关机 → 编辑虚拟机设置 → 显示 → 取消“加速 3D 图形”，图形内存 2–4GB → 开机。
- **预防**：阶段一保持关闭 3D；以后跑 Gazebo 卡再评估双系统或云主机。

### 2026-12-23 · `ros2: 未找到命令`

- **现象**：新开终端执行 `ros2` 提示 command not found。
- **排查**：`echo $ROS_DISTRO` 为空；`ls /opt/ros/humble/setup.bash` 存在。
- **根因**：当前 shell 未 source ROS2 环境；或 `~/.bashrc` 未生效。
- **修复**：`source /opt/ros/humble/setup.bash`；确认 `~/.bashrc` 中有 `source /opt/ros/humble/setup.bash`，新开终端或 `source ~/.bashrc`。
- **预防**：每次装/改环境变量后，新开终端验证 `echo $ROS_DISTRO`。

### 2026-12-23 · 终端粘贴出现 `1^[[200~` 前缀

- **现象**：粘贴 `dpkg -l | grep open-vm-tools` 后命令前多了 `1^[[200~`，报“未找到命令”。
- **排查**：命令本身正确；是剪贴板带入了 bracketed paste 控制序列。
- **根因**：终端 bracket paste 转义 + 复制内容噪声。
- **修复**：手动输入或 `Ctrl+Shift+V` 重新粘贴；只复制纯命令行。
- **预防**：长命令优先手动补全；报错先看命令名是否被污染。
