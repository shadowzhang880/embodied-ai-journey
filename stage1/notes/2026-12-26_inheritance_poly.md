# 2026-12-26 · 继承与多态（Sensor / Lidar / Camera）

## 1. 继承

- 语法：`class Lidar : public Sensor`；`Lidar` 是一种 `Sensor`。
- 基类用 `protected:` 放 `name_`：子类能访问，`main` 不能直接改。
- 构造顺序：先基类 `Sensor(name)`，再子类成员/函数体；析构顺序相反。
- 子类构造用初始化列表调用基类构造：`Lidar(...) : Sensor(name), range_(range) {}`。
- `public` 继承最常用；`protected/private` 继承会收窄基类成员的访问权限，今晚先不展开。
- 今晚跳过：多继承、菱形继承、同名静态成员。

## 2. 多态成立的三个条件

1. 有继承关系；
2. 子类**重写**基类的虚函数（函数名、参数、返回类型、`const` 一致）；
3. 通过**基类指针或引用**调用该虚函数。

```cpp
Sensor& ref = lidar;
ref.read();       // 动态绑定到 Lidar::read()
Sensor* s = new Camera(...);
s->read();        // 动态绑定到 Camera::read()
```

- 直接通过子类对象调用是静态绑定；
- 没有 `virtual` 时，通过 `Sensor*` 只会调用 `Sensor` 的版本，不能发生多态。

## 3. 纯虚函数与抽象类

- `virtual void read() const = 0;`：纯虚函数，子类必须实现。
- 含纯虚函数的类是**抽象类**，不能创建对象：`Sensor s("x");` / `new Sensor("x")` 编译失败。
- `override` 标记重写，签名写错（比如漏 `const`）会直接编译报错，推荐写。

## 4. 虚析构函数

- 基类析构写 `virtual ~Sensor()`。
- `delete Sensor*` 指向 `Lidar/Camera` 时：先调用子类析构，再调用基类析构。
- 若基类析构不是 `virtual`：通过基类指针删除子类对象可能只调用 `~Sensor`，子类析构不执行，造成资源泄漏。
- 子类析构写 `~Lidar() override`。

## 5. 构造与析构顺序

- 直接创建栈对象 `Lidar lidar("L1", 20.0);`：`Sensor` → `Lidar`；`main` 结束时：`~Lidar` → `~Sensor`。
- 堆对象 `new` 时：`Sensor` → `Lidar/Camera`；`delete` 时：`~Lidar/Camera` → `~Sensor`。
- 若用基类指针数组统一管理，`delete` 顺序按循环顺序，由代码决定。

## 6. 编译运行

```bash
g++ -std=c++17 -Wall -Wextra -O0 -g day05_sensor_poly.cpp -o day05_sensor_poly
./day05_sensor_poly
```

## 7. 今天最该记住的三句话

- **构造由基到子，析构由子到基。**
- **多态 = 继承 + 虚函数重写 + 基类指针/引用。**
- **基类要被基类指针 delete，析构必须是 `virtual`。**
