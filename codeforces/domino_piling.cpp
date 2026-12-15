/*
50A
*/

#include <iostream>

int main() {
  int m, n;
  std::cin >> m;
  std::cin >> n;

  int dominos = (m * n) / 2;

  std::cout << dominos;

  return 0;
}