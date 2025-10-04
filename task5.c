#include "DynArr.h"

int glx_oj_sum(int** arr, int size) {
  int res = 0;
  for (int i = 0, j = size - 1; i < size; ++i, --j) {
    if (i != j) {
      res += arr[i][i];
    }
    res += arr[i][j];
  }
  return res;
}

int main() {
  int size = 3;
  int** arr = createMatrix(arr, size);
  inputMatrix(arr, size);
  printf("res = %d", glx_oj_sum(arr, size));
  arr = deleteMatrix(arr, size);
}