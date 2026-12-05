
#include <stdio.h>

#define SIZE 2

void addition(int a[SIZE][SIZE], int b[SIZE][SIZE]) {
    int i, j;
    printf("\nMatrix Addition:\n");

    for(i = 0; i < SIZE; i++) {
        for(j = 0; j < SIZE; j++) {
            printf("%d ", a[i][j] + b[i][j]);
        }
        printf("\n");
    }
}

void multiplication(int a[SIZE][SIZE], int b[SIZE][SIZE]) {
    int i, j, k, sum;

    printf("\nMatrix Multiplication:\n");

    for(i = 0; i < SIZE; i++) {
        for(j = 0; j < SIZE; j++) {
            sum = 0;

            for(k = 0; k < SIZE; k++) {
                sum += a[i][k] * b[k][j];
            }

            printf("%d ", sum);
        }
        printf("\n");
    }
}

void transpose(int a[SIZE][SIZE]) {
    int i, j;

    printf("\nMatrix Transpose:\n");

    for(i = 0; i < SIZE; i++) {
        for(j = 0; j < SIZE; j++) {
            printf("%d ", a[j][i]);
        }
        printf("\n");
    }
}

int main() {
    int a[SIZE][SIZE], b[SIZE][SIZE];
    int i, j;

    printf("Enter first matrix elements:\n");

    for(i = 0; i < SIZE; i++) {
        for(j = 0; j < SIZE; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Enter second matrix elements:\n");

    for(i = 0; i < SIZE; i++) {
        for(j = 0; j < SIZE; j++) {
            scanf("%d", &b[i][j]);
        }
    }

    addition(a, b);
    multiplication(a, b);
    transpose(a);

    return 0;
}

