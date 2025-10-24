#include <stdio.h>

int main(void) {
    int row, col;

    // (A) 왼쪽 위 삼각형
    for (row = 1; row <= 10; row++) {
        for (col = 1; col <= row; col++) {
            printf("%s", "*");
        }
        printf("\n");
    }

    printf("\n");

    // (B) 왼쪽 아래 역삼각형
    for (row = 10; row >= 1; row--) {
        for (col = 1; col <= row; col++) {
            printf("%s", "*");
        }
        printf("\n");
    }

    printf("\n");

    // (C) 오른쪽 위 역삼각형
    for (row = 10; row >= 1; row--) {
        for (col = 1; col <= 10 - row; col++) {
            printf("%s", " ");  // 공백
        }
        for (col = 1; col <= row; col++) {
            printf("%s", "*");
        }
        printf("\n");
    }

    printf("\n");

    // (D) 오른쪽 아래 삼각형 (10줄)
    for (row = 1; row <= 10; row++) {
        for (col = 1; col <= 10 - row; col++) {
            printf("%s", " ");  // 공백
        }
        for (col = 1; col <= row; col++) {
            printf("%s", "*");
        }
        printf("\n");
    }

    return 0;
}