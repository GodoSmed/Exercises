/*
263A
*/

#include <cstdlib>
#include <iostream>

int main() {
  int matrix[5][5];

  int posM;
  int posN;

  for (int i = 0; i < 5; i++) {
    for (int j = 0; j < 5; j++) {
      std::cin >> matrix[i][j];

      if (matrix[i][j] == 1) {
        posM = i;
        posN = j; 
      }
    }
  }

  int count = 0;

  count += abs(posM - 2);
  count += abs(posN - 2);

  std::cout << count;

  return 0;
}