#include "DynArr.h"

void fill_col_sum(int** arr2d, int* arr, int size) {
  for (int i = 0; i < size; ++i) {
    for (int j = 0; j < size; ++j) {
      arr[i] += arr2d[j][i];
    }
  }
}

int main() {
  int size = 3;
  int** arr2d = createMatrix(arr2d, size);
  inputMatrix(arr2d, size);

  int* arr1d = (int*) malloc(sizeof(int) * size);
  fill_col_sum(arr2d, arr1d, size);
  print1dArray(arr1d, size);
  
  free(arr1d);
  arr2d = deleteMatrix(arr2d, size);
}