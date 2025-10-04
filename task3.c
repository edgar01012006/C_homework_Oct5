#include "DynArr.h"

void index_min(int** arr, int row, int col) {
  int r = 0, c = 0;
  int min = arr[r][c];
  for (int i = 0; i < row; ++i) {
    for (int j = 0; j < col; ++j) {
      if (min > arr[i][j]) {
        min = arr[i][j];
        r = i;
        c = i;
      }
    }
  }
  printf("Min = arr[%d][%d] = %d\n", r, c, min);
}

int main() {
  int row = 3;
  int col = 2;
  int** arr = create2dArray(arr, row, col);
  input2dArray(arr, row, col);

  index_min(arr, row, col);

  arr = delete2dArray(arr, row, col);
}