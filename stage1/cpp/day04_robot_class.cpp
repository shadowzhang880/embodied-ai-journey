#include <iostream>
#include <string>

using namespace std;

class Robot {
public:
  Robot(const string& name, int battery)
      : name_(name), battery_(battery) {
    if (battery_ < 0) battery_ = 0;
    if (battery_ > 100) battery_ = 100;
    cout << "[构造] " << name_ << " battery=" << battery_ << "%\n";
  }

  Robot(const Robot& other)
      : name_(other.name_), battery_(other.battery_) {
    cout << "[拷贝构造] " << name_ << "\n";
  }

  ~Robot() {
    cout << "[析构] " << name_ << "\n";
  }

  void move(int steps) {
    if (steps < 0) steps = 0;
    int cost = steps;
    if (cost > battery_) cost = battery_;
    battery_ -= cost;
    cout << "[移动] " << name_ << " 走了 " << steps
         << " 步，电量 " << battery_ << "%\n";
  }

  void charge(int amount) {
    if (amount < 0) amount = 0;
    battery_ += amount;
    if (battery_ > 100) battery_ = 100;
    cout << "[充电] " << name_ << " 电量 " << battery_ << "%\n";
  }

  void status() const {
    cout << "[状态] " << name_ << " battery=" << battery_ << "%\n";
  }

private:
  string name_;
  int battery_;
};

int main() {
  cout << "=== 1. 栈对象 ===\n";
  Robot r1("Walker", 80);
  r1.status();
  r1.move(30);
  r1.charge(50);
  r1.status();

  cout << "\n=== 2. 拷贝构造 ===\n";
  Robot r2 = r1;
  r2.move(10);
  r1.status();
  r2.status();

  cout << "\n=== 3. 代码块作用域 ===\n";
  {
    Robot r3("Scout", 50);
    r3.status();
  }
  cout << "离开代码块\n";

  cout << "\n=== 4. 堆对象 ===\n";
  Robot* r4 = new Robot("Cargo", 60);
  r4->status();
  r4->move(20);
  delete r4;
  cout << "delete 完成\n";

  cout << "\n=== main 结束 ===\n";
  return 0;
}
