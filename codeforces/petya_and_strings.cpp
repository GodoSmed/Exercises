/*
112A
*/

#include <cctype>
#include <iostream>
#include <string>

int main() {
  std::string a;
  std::string b;

  std::cin >> a;
  std::cin >> b;

  std::string tempA;
  std::string tempB;

  for (char c : a) {
    tempA += std::tolower(c);
  }

  for (char c : b) {
    tempB += std::tolower(c);
  }

  a = tempA;
  b = tempB;

  if (a == b) {
    std::cout << "0";
  } else if (a < b) {
    std::cout << "-1";
  } else {
    std::cout << "1";
  }

  return 0;
}