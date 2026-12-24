#include <iostream>

// 1. 值传递：函数里的 a、b 是副本
void swapByValue(int a, int b) {
  int t = a;
  a = b;
  b = t;
}

// 2. 引用传递：a、b 就是调用者的变量本身
void swapByRef(int& a, int& b) {
  int t = a;
  a = b;
  b = t;
}

void addOneValue(int x) {
  ++x;
  std::cout << "  函数内: x=" << x << ", &x=" << &x << '\n';
}

void addOneRef(int& x) {
  ++x;
  std::cout << "  函数内: x=" << x << ", &x=" << &x << '\n';
}

int main() {
  std::cout << "=== 1. swap: 值传递 vs 引用传递 ===\n";
  int a = 1, b = 2;
  std::cout << "调用前: a=" << a << ", b=" << b << '\n';

  swapByValue(a, b);
  std::cout << "swapByValue 后: a=" << a << ", b=" << b << '\n';

  swapByRef(a, b);
  std::cout << "swapByRef 后: a=" << a << ", b=" << b << '\n';

  std::cout << "\n=== 2. 值传递 vs 引用传递 ===\n";
  int n = 10;
  std::cout << "调用前: n=" << n << ", &n=" << &n << '\n';

  addOneValue(n);
  std::cout << "addOneValue 后: n=" << n << '\n';

  addOneRef(n);
  std::cout << "addOneRef 后: n=" << n << '\n';

  std::cout << "\n=== 3. 堆区与 new / delete ===\n";
  int* p = new int(42);
  std::cout << "new 后: *p=" << *p << ", p=" << p << '\n';

  *p = 43;
  std::cout << "修改后: *p=" << *p << '\n';

  delete p;
  p = nullptr;
  std::cout << "delete 后: p=" << p << '\n';

  int* arr = new int[3]{1, 2, 3};
  std::cout << "arr: " << arr[0] << ' ' << arr[1] << ' ' << arr[2] << '\n';

  delete[] arr;
  arr = nullptr;
  std::cout << "delete[] 后: arr=" << arr << '\n';

  return 0;
}
