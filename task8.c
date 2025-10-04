#include "DynArr.h"

void fill_arr_pos_even(int** arr2d, int* arr1d, int size) {
  for (int i = 0; i < size; ++i) {
    for (int j = 0; j < size; ++j) {
      if ((arr2d[i][j] > 0) && (arr2d[i][j] % 2 == 0)) {
        arr1d[i] += arr2d[i][j];
      }
    }
  }
}

int main() {
  int size = 3;
  int** arr2d = createMatrix(arr2d, size);
  inputMatrix(arr2d, size);
  int* arr1d = (int*) malloc(sizeof(int) * size);
  for (int i = 0; i < size; ++i) {
    arr1d[i] = 0;
  }
  fill_arr_pos_even(arr2d, arr1d, size);
  print1dArray(arr1d, size);
  free(arr1d);
  arr2d = deleteMatrix(arr2d, size);
}