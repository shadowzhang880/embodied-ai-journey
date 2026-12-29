#include <algorithm>  // sort, count_if
#include <iostream>
#include <string>
#include <vector>

using namespace std;

struct Robot {
  string name;
  int battery;
};

int main() {
  vector<Robot> robots;
  robots.push_back({"Walker", 80});
  robots.push_back({"Scout", 50});
  robots.push_back({"Cargo", 35});
  robots.push_back({"LidarBot", 92});
  robots.push_back({"CameraBot", 18});

  cout << "=== 1. 原始顺序 ===\n";
  for (const auto& r : robots) {
    cout << r.name << " " << r.battery << "\n";
  }

  // 按电量从高到低；电量相同按名字字典序升序
  sort(robots.begin(), robots.end(),
       [](const Robot& a, const Robot& b) {
         if (a.battery != b.battery) {
           return a.battery > b.battery;
         }
         return a.name < b.name;
       });

  cout << "\n=== 2. 按电量降序（电量相同按名字升序）===\n";
  for (const auto& r : robots) {
    cout << r.name << " " << r.battery << "\n";
  }

  cout << "\n=== 3. 电量 < 30 ===\n";
  auto lowCount = count_if(robots.begin(), robots.end(),
                           [](const Robot& r) { return r.battery < 30; });
  cout << "数量: " << lowCount << "\n";

  cout << "\n=== 4. 名字包含 \"Bot\" ===\n";
  for (const auto& r : robots) {
    if (r.name.find("Bot") != string::npos) {
      cout << r.name << "\n";
    }
  }

  return 0;
}
