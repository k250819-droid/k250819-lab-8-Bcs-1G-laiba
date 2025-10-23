#include <stdio.h>
int main() {
    int matrix[3][3] = {{12, 34, 56}, {72, 4, 6}, {90, 67, 12}};
    int i, j;
    int max = matrix[0][0];  
    int max_row = 0, max_column = 0;

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            if (matrix[i][j] > max) {
                max = matrix[i][j];
                max_row = i;
                max_column = j;
            }
        }
    }

    printf("Maximum number = %d\n", max);
    printf("Position (row, column) = (%d, %d)\n", max_row, max_column);

    return 0;
}
