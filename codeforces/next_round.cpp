/*
158A
*/

#include <climits>
#include <iostream>

int main() {
  int n, k;
  std::cin >> n;
  std::cin >> k;

  if (k < 1 || k > n || n > 50) {
    return -1;
  }

  int a[50];

  for (int i = 0; i < n; i++) {
    std::cin >> a[i];
  }

  int count = 0;

  for (int i = 0; i < n; i++) {
    if (a[i] >= a[k - 1] && a[i] > 0) {
      count++;
    }
  }

  std::cout << count;

  return 0;
}