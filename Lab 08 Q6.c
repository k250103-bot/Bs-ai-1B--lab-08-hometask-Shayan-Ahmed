#include <stdio.h>

int main() {
    int i, j, space;

    for (i = 0; i < 5; i++) {
        for (space = 5; space > i; space--) {
            printf(" ");
        }
        for (j = 0; j <= i; j++) {
            printf("*");
        }

        printf("  |  ");

        for (space = 5; space > i; space--) {
            printf(" ");
        }
        for (j = 0; j <= i; j++) {
            printf("%d", j + 1);
        }

        printf("  |  ");

        for (space = 5; space > i; space--) {
            printf(" ");
        }
        for (j = 0; j <= i; j++) {
            printf("%c", 'A' + j);
        }

        printf("\n");
    }

    return 0;
}
