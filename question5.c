#include <stdio.h>
#include <stdlib.h>

void diagonalMatrix(int n) {
    int *arr = (int *)malloc(n * sizeof(int));
    printf("Diagonal Matrix - Space: %d elements\n", n);
    free(arr);
}

void tridiagonalMatrix(int n) {
    int size = 3 * n - 2;
    int *arr = (int *)malloc(size * sizeof(int));
    printf("Tri-diagonal Matrix - Space: %d elements\n", size);
    free(arr);
}

void lowerTriangularMatrix(int n) {
    int size = n * (n + 1) / 2;
    int *arr = (int *)malloc(size * sizeof(int));
    printf("Lower Triangular Matrix - Space: %d elements\n", size);
    free(arr);
}

void upperTriangularMatrix(int n) {
    int size = n * (n + 1) / 2;
    int *arr = (int *)malloc(size * sizeof(int));
    printf("Upper Triangular Matrix - Space: %d elements\n", size);
    free(arr);
}

void symmetricMatrix(int n) {
    int size = n * (n + 1) / 2;
    int *arr = (int *)malloc(size * sizeof(int));
    printf("Symmetric Matrix - Space: %d elements\n", size);
    free(arr);
}

int main() {
    int n = 5;
    printf("For a %dx%d matrix:\n", n, n);
    printf("Normal 2D array would need: %d elements\n\n", n * n);

    diagonalMatrix(n);
    tridiagonalMatrix(n);
    lowerTriangularMatrix(n);
    upperTriangularMatrix(n);
    symmetricMatrix(n);

    return 0;
}
