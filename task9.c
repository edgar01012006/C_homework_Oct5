#include "DynArr.h"

char count_or_M(char** arr, int n, int r, int c) {
    if (arr[r][c] == 'M') {
        return 'M';
    }
    int cnt_M = 0;
    for (int i = -1; i < 2; ++i) {
        for (int j = -1; j < 2; ++j) {
            if ((r + i >= 0) && (r + i < n) && (c + j >= 0) && (c + j < n)) {
                //printf("r + i = %d, c + j = %d, arr[r + i][c + j] = %c\n", r + i, c + j, arr[r + i][c + j]);
                if (arr[r + i][c + j] == 'M'){
                    ++cnt_M;
                }
            }
        }
    }
    //printf("\n");
    //printf("cnt_M = %d ", cnt_M);
    return cnt_M + '0';
}

char** sapper(char** arr, int n) {
    char** newarr = createMatrixChar(newarr, n);
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            newarr[i][j] = count_or_M(arr, n, i, j);
        }
        //printf("\n");
    }
    return newarr;
}

int main() {
    int n = 5;
    char** arr = createMatrixChar(arr, n);
    inputMatrixChar(arr, n);

    char** newarr = sapper(arr, n);
    printf("\n");
    printMatrixChar(newarr, n);
    newarr = deleteMatrixChar(newarr, n);
    arr = deleteMatrixChar(arr, n);
}