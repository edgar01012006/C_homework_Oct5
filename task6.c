#include "DynArr.h"

void swap(int* num1, int* num2) {
  int tmp = *num1;
  *num1 = *num2;
  *num2 = tmp;
}

void mirrorArr(int** arr, int size) {
  for (int i = 0; i <= size / 2; ++i) {
    for (int j = i; j < size; ++j) {
      swap(&arr[i][j], &arr[j][i]);
    }
  }
}

int main() {
  int size = 3;
  int** arr = createMatrix(arr, size);
  inputMatrix(arr, size);

  mirrorArr(arr, size);
  printMatrix(arr, size);

  arr = deleteMatrix(arr, size);
}