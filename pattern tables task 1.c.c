#include <stdio.h>
int main() {
    int n;
    printf("enter your number = ");
    scanf("%d", &n);

    int i, j;
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= n; j++) {

            
            if (j == 1)
                printf("%d:", i * j);
            else
                printf("%4d", i * j);
        }
        printf("\n");
    }

    return 0;
}

