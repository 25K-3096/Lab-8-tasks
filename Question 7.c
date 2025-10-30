#include <stdio.h>
int main() {
    int i, j, space;
    for (i = 1; i <= 5; i++) {
        for (space = i; space < 5; space++)
            printf("  ");
        for (j = 1; j <= (2 * i - 1); j++)
            printf("* ");
        for (space = i; space < 5; space++)
            printf("  ");
        printf("   |   ");
        for (space = i; space < 5; space++)
            printf("  ");
        for (j = 1; j <= (2 * i - 1); j++)
            printf("%d ", j);
        for (space = i; space < 5; space++)
            printf("  ");
        printf("   |   ");
        for (space = i; space < 5; space++)
            printf("  ");
        for (j = 0; j < (2 * i - 1); j++)
            printf("%c ", 'A' + j);
        for (space = i; space < 5; space++)
            printf("  ");
        printf("\n");
    }
    return 0;
}
