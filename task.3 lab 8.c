#include <stdio.h>

int main() {
    int rows = 5, columns = 5;
    int i, j;
    int occupied = 0;
    int empty = 0;

    printf("Classroom Seating Arrangement (x = Occupied, o = Empty):\n");

    for (i = 0; i < rows; i++) {
        for (j = 0; j < columns; j++) {
            if ((i + j) % 2 == 0) {
                printf("x ");
                occupied++;
            }
            else {
                printf("o ");
                empty++;
            }
        }
        printf("\n"); 
    }

    printf("summary:\n");
    printf("students seated : %d\n", occupied);
    printf("empty desk: %d\n", empty);
    printf("total desk : %d\n", rows * columns);
    return 0;
}

