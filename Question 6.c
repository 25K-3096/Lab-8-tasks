#include <stdio.h>

int main() {
    int i, j, s;
    int rows = 5;
    int COL_WIDTH = 15;
    for (i = 1; i <= rows; i++) {
        for (s = 0; s < COL_WIDTH - 2 * i; s++) printf(" ");
        for (j = 0; j < i; j++) printf("* ");
        printf("   |     ");

        for (s = 0; s < COL_WIDTH - 2 * i; s++) printf(" ");
        for (j = 1; j <= i; j++) printf("%d ", j);
        printf("   |     ");

        for (s = 0; s < COL_WIDTH - 2 * i; s++) printf(" ");
        for (j = 0; j < i; j++) printf("%c ", 'A' + j);
        printf("\n");
    }
    return 0;
}

