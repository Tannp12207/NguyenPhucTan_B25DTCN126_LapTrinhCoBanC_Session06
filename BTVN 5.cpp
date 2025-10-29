#include <stdio.h>

int main() {
    int i, j;

    // V?ng l?p ngoài: duy?t qua các s? t? 1 ð?n 9
    for (i = 1; i <= 9; i++) {
        printf("Bang cuu chuong cua %d:\n", i);

        // V?ng l?p trong: in các phép nhân t? 1 ð?n 10
        for (j = 1; j <= 10; j++) {
            printf("%d x %d = %d\n", i, j, i * j);
        }

        printf("\n"); // D?ng tr?ng ngãn cách gi?a các b?ng
    }

    return 0;
}
