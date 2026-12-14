/*
4A
*/

#include <iostream>
#include <ostream>

void even(int i) {
  if (i == 2 || (i % 2 != 0 && (i - 2) % 2 != 0)) {
    std::cout << "NO\n" << std::endl;
  } else {
    std::cout << "YES\n" << std::endl;
  }
}

int main() {
  int i;
  std::cin >> i;
  even(i);
  return 0;
}