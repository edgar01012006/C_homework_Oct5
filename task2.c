#include "DynArr.h"

void swap(int* num1, int* num2) {
  int tmp = *num1;
  *num1 = *num2;
  *num2 = tmp;
}

void swap_glx_oj(int** arr, int size) {
  for (int i = 0, j = size - 1; i < size; ++i, --j) {
    swap(&arr[i][i], &arr[i][j]);
  }
}

int main() {
  int size = 3;
  int** arr = createMatrix(arr, size);
  inputMatrix(arr, size);

  swap_glx_oj(arr, size);
  printMatrix(arr, size);

  arr = deleteMatrix(arr, size);
}