#include <iostream>
#include <string>

using namespace std;

class Sensor {
public:
  explicit Sensor(const string& name) : name_(name) {
    cout << "[构造] Sensor " << name_ << "\n";
  }

  virtual ~Sensor() {
    cout << "[析构] Sensor " << name_ << "\n";
  }

  virtual void read() const = 0;

  string name() const {
    return name_;
  }

protected:
  string name_;
};

class Lidar : public Sensor {
public:
  Lidar(const string& name, double range)
      : Sensor(name), range_(range) {
    cout << "[构造] Lidar " << name_ << "\n";
  }

  ~Lidar() override {
    cout << "[析构] Lidar " << name_ << "\n";
  }

  void read() const override {
    cout << "[Lidar] " << name_ << " 扫描范围 " << range_ << " m\n";
  }

private:
  double range_;
};

class Camera : public Sensor {
public:
  Camera(const string& name, int width, int height)
      : Sensor(name), width_(width), height_(height) {
    cout << "[构造] Camera " << name_ << "\n";
  }

  ~Camera() override {
    cout << "[析构] Camera " << name_ << "\n";
  }

  void read() const override {
    cout << "[Camera] " << name_ << " 采集 "
         << width_ << "x" << height_ << " 图像\n";
  }

private:
  int width_;
  int height_;
};

int main() {
  cout << "=== 1. 栈对象直接调用 ===\n";
  Lidar lidar("L1", 20.0);
  lidar.read();

  cout << "\n=== 2. 基类引用指向子类 ===\n";
  Sensor& ref = lidar;
  ref.read();

  cout << "\n=== 3. 基类指针管理堆对象 ===\n";
  Sensor* s1 = new Lidar("L2", 30.0);
  Sensor* s2 = new Camera("C1", 1280, 720);
  s1->read();
  s2->read();
  delete s1;
  delete s2;

  cout << "\n=== 4. 基类指针数组循环 ===\n";
  Sensor* sensors[2] = {
      new Lidar("L3", 15.0),
      new Camera("C2", 640, 480)};
  for (Sensor* s : sensors) {
    s->read();
  }
  for (Sensor* s : sensors) {
    delete s;
  }

  cout << "\n=== 5. main 结束 ===\n";
  return 0;
}
