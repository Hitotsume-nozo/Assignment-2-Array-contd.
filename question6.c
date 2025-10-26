#include <stdio.h>

typedef struct {
    int row;
    int col;
    int value;
} Triplet;

void transposeSparse(Triplet a[], Triplet b[]) {
    int n = a[0].value;
    b[0].row = a[0].col;
    b[0].col = a[0].row;
    b[0].value = n;

    int k = 1;
    for (int i = 0; i < a[0].col; i++) {
        for (int j = 1; j <= n; j++) {
            if (a[j].col == i) {
                b[k].row = a[j].col;
                b[k].col = a[j].row;
                b[k].value = a[j].value;
                k++;
            }
        }
    }
}

void displaySparse(Triplet a[]) {
    printf("Row\tCol\tValue\n");
    for (int i = 0; i <= a[0].value; i++)
        printf("%d\t%d\t%d\n", a[i].row, a[i].col, a[i].value);
}

int main() {
    Triplet sparse[6] = {{4, 5, 5}, {0, 0, 15}, {0, 3, 22}, {1, 2, 11}, {3, 1, 9}, {3, 4, 20}};
    Triplet transpose[6];

    printf("Original Sparse Matrix:\n");
    displaySparse(sparse);

    transposeSparse(sparse, transpose);

    printf("\nTransposed Sparse Matrix:\n");
    displaySparse(transpose);

    return 0;
}
