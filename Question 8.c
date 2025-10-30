#include <stdio.h>

int main() {
    int i, j, students = 0, empty = 0;
    char seat[5][5];
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 5; j++) {
            if ((i + j) % 2 == 0) {
                seat[i][j] = 'x';
                students++;
            } else {
                seat[i][j] = 'o';
                empty++;
            }
        }
    }
    printf("Classroom Seating Chart:\n");
    printf("=========================\n");
    printf("(x = Student, o = Empty)\n\n");
    for (i = 0; i < 5; i++) {
        printf("Row %d ", i + 1);
        for (j = 0; j < 5; j++) printf("%c ", seat[i][j]);
        printf("\n");
    }
    printf("\nStudents: %d\nEmpty: %d\nTotal: %d\n", students, empty, 25);
    return 0;
}

