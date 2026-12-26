#include <stdio.h>
int main(void) {
    int matrix[2][2][3] = {
        {{1, 2, 3}, {4, 5, 6}},
        {{7, 8, 9}, {10, 11, 12}}
    };

    printf("\n3D Array\n");
    for (int i = 0; i < 2; i++) {
        printf("Layer %d :\n", i);
        for (int j = 0; j < 2; j++) {
            for (int k = 0; k < 3; k++) {
                printf("%d ", matrix[i][j][k]);
            }
            printf("\n");
        }
        printf("\n");
    }
    return 0;
}
    
    
 