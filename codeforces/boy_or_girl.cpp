/*
236A O(n^2) solution
*/

#include <iostream>
#include <string>

int main() {
  std::string userName;
  std::cin >> userName;

  int count = 0;
  int length = userName.length();

  for (int i = 0; i < length; i++) {
    if (i + 1 < length) {
      if (userName.find(userName[i], i + 1) == std::string::npos) {
        count++;
      }
    }
  }

  if (count % 2 != 0) {
    std::cout << "CHAT WITH HER!";
  } else {
    std::cout << "IGNORE HIM!";
  }

  return 0;
}