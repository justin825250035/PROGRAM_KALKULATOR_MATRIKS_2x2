#include <stdio.h>
int main() {
    int A[2][2], B[2][2], hasil[2][2], i, j, pilihan;
    printf("=== Kalkulator Matriks 2x2 ===\n");
    printf("Matriks A:\n");
    i = 0;
    while (i < 2) {
        j = 0;
        while (j < 2) {
            printf("A[%d][%d] = ", i, j);
            scanf("%d", &A[i][j]);
            j++;
        }
        i++;
    }

    printf("Matriks B:\n");
    i = 0;
    while (i < 2) {
        j = 0;
        while (j < 2) {
            printf("B[%d][%d] = ", i, j);
            scanf("%d", &B[i][j]);
            j++;
        }
        i++;
    }

    printf("Pilih operasi (1=+, 2=-, 3=*) : ");
    scanf("%d", &pilihan);
    
    i = 0;
    while (i < 2) {
        j = 0;
        while (j < 2) {
            if (pilihan == 1) hasil[i][j] = A[i][j] + B[i][j];
            else if (pilihan == 2) hasil[i][j] = A[i][j] - B[i][j];
            else if (pilihan == 3) {
                hasil[i][j] = 0;
                int k = 0;
                while (k < 2) {
                    hasil[i][j] += A[i][k] * B[k][j];
                    k++;
                }
            }
            j++;
        }
        i++;
    }
    
    printf("Hasil:\n");
    i = 0;
    while (i < 2) {
        j = 0;
        while (j < 2) {
            printf("%d ", hasil[i][j]);
            j++;
        }
        printf("\n");
        i++;
    }
    
    return 0;
}
