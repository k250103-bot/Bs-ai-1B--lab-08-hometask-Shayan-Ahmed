#include <stdio.h>

int main() {
    int i, j;
    int min1 = 10000, min2 = 10000, min3 = 10000, min4 = 10000;
    int pos1, pos2, pos3, pos4; 
    int temp[4][4] = {
        {12, 15, 10, 9},
        {11, 8, 12, 13},
        {14, 13, 9, 7},
        {16, 11, 10, 8}
    };

    printf("Cold spots (row minima) found:\n");

    for (i = 0; i < 4; i++) {
        if (temp[0][i] < min1) {
            min1 = temp[0][i];
            pos1 = i + 1; 
        }
    }

    for (i = 0; i < 4; i++) {
        if (temp[1][i] < min2) {
            min2 = temp[1][i];
            pos2 = i + 1;
        }
    }

    for (i = 0; i < 4; i++) {
        if (temp[2][i] < min3) {
            min3 = temp[2][i];
            pos3 = i + 1;
        }
    }

    for (i = 0; i < 4; i++) {
        if (temp[3][i] < min4) {
            min4 = temp[3][i];
            pos4 = i + 1;
        }
    }

    printf("- At position (1,%d) with temperature %d°C\n", pos1, min1);
    printf("- At position (2,%d) with temperature %d°C\n", pos2, min2);
    printf("- At position (3,%d) with temperature %d°C\n", pos3, min3);
    printf("- At position (4,%d) with temperature %d°C\n", pos4, min4);

    return 0;
}
