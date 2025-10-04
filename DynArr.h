#include <stdio.h>
#include <stdlib.h>

int** createMatrix(int** arr, int size);
int** deleteMatrix(int** arr, int size);
void inputMatrix(int** arr, int size);
void printMatrix(int** arr, int size);
int** create2dArray(int** arr, int row, int col);
int** delete2dArray(int** arr, int row, int col);
void input2dArray(int** arr, int row, int col);
void print2dArray(int** arr, int row, int col);

void print1dArray(int* arr, int size);

char** createMatrixChar(char** arr, int n);
char** deleteMatrixChar(char** arr, int n);
void inputMatrixChar(char** arr, int n);
void printMatrixChar(char** arr, int n);