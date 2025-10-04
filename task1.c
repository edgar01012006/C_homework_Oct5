#include "DynArr.h"

int glx_ank(int** arr, int size) {
  int res = 0;
  for (int i = 0; i < size; ++i) {
    for (int j = i; j < size; ++j) {
      res += arr[i][j];
    }
  }
  return res;
}

int main() {
  int size = 3;
  int** arr = createMatrix(arr, size);
  inputMatrix(arr, size);

  printf("res = %d\n", glx_ank(arr, size));

  arr = deleteMatrix(arr, size);
}