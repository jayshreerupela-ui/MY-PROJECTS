#include <stdio.h>
int main () {
    int array [2][3] = {{1, 2, 3}, {4, 5, 6}};
    int i, j;
    printf("The elements of the 2D array are: \n");
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 3; j++) {
            printf("%d ", array[i][j]);
        }
        printf("\n");
    }
    return 0;
}