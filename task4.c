#include "DynArr.h"

void fill_col_max(int** arr2d, int* arr1d, int row, int col) {
  for (int i = 0; i < row; ++i) {
    int max = arr2d[i][0];
    for (int j = 0; j < col; ++j) {
      if (max < arr2d[i][j]) 
        max = arr2d[i][j];
    }
    arr1d[i] = max;
  }
}

int main() {
  int row = 3;
  int col = 2;
  int** arr2d = create2dArray(arr2d, row, col);
  input2dArray(arr2d, row, col);
  int* arr1d = (int*) malloc(sizeof(int) * row);
  fill_col_max(arr2d, arr1d, row, col);
  print1dArray(arr1d, row);
  free(arr1d);
  arr2d = delete2dArray(arr2d, row, col);
}