#include "DynArr.h"

int** createMatrix(int** arr, int size) {
  arr = (int**) malloc(sizeof(int*) * size);
  for (int i = 0; i < size; ++i) {
    arr[i] = (int*) malloc(sizeof(int) * size);
  }
  return arr;
}

int** deleteMatrix(int** arr, int size) {
  for (int i = 0; i < size; ++i) {
    free(arr[i]);
  }
  free(arr);
  return NULL;
}

void inputMatrix(int** arr, int size) {
  printf("Enter Values\n");
  for (int i = 0; i < size; ++i) {
    for (int j = 0; j < size; ++j) {
      scanf("%d", &arr[i][j]);
    }
  }
}

void printMatrix(int** arr, int size) {
  for (int i = 0; i < size; ++i) {
    for (int j = 0; j < size; ++j) {
      printf("%d ", arr[i][j]);
    }
    printf("\n");
  }
}

int** create2dArray(int** arr, int row, int col) {
  arr = (int**) malloc(sizeof(int*) * row);
  for (int i = 0; i < row; ++i) {
    arr[i] = (int*) malloc(sizeof(int) * col);
  }
  return arr;
}

int** delete2dArray(int** arr, int row, int col) {
  for (int i = 0; i < row; ++i) {
    free(arr[i]);
  }
  free(arr);
  return NULL;
}

void input2dArray(int** arr, int row, int col) {
  printf("Enter Values\n");
  for (int i = 0; i < row; ++i) {
    for (int j = 0; j < col; ++j) {
      scanf("%d", &arr[i][j]);
    }
  }
}

void print2dArray(int** arr, int row, int col) {
  for (int i = 0; i < row; ++i) {
    for (int j = 0; j < col; ++j) {
      printf("%d ", arr[i][j]);
    }
    printf("\n");
  }
}

void print1dArray(int* arr, int size) {
  for (int i = 0; i < size; ++i) {
    printf("%d ", arr[i]);
  }
  printf("\n");
}

char** createMatrixChar(char** arr, int n) {
  arr = (char**) malloc(sizeof(char*) * n);
  for (int i = 0; i < n; ++i) {
    arr[i] = (char*) malloc(sizeof(char) * n);
  }
  return arr;
}

char** deleteMatrixChar(char** arr, int n) {
  for (int i = 0; i < n; ++i) {
    free(arr[i]);
  }
  free(arr);
  return NULL;
}

void inputMatrixChar(char** arr, int n) {
  printf("Enter Values\n");
  for (int i = 0; i < n; ++i) {
    for (int j = 0; j < n; ++j) {
      scanf(" %c", &arr[i][j]);
    }
  }
}

void printMatrixChar(char** arr, int n) {
  for (int i = 0; i < n; ++i) {
    for (int j = 0; j < n; ++j) {
      printf("%c ", arr[i][j]);
    }
    printf("\n");
  }
}