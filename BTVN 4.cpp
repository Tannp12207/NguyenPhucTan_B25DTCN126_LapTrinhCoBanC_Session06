#include <stdio.h>

int main() {
    int n, i;

    // Nh?p s? trong kho?ng 1 ð?n 10
    do {
        printf("Nhap mot so tu 1 den 10: ");
        scanf("%d", &n);

        if (n < 1 || n > 10) {
            printf("Loi: so phai nam trong khoang 1 den 10.\n");
        }

    } while (n < 1 || n > 10);

    // In b?ng c?u chýõng c?a n
    printf("Bang cuu chuong cua %d:\n", n);
    for (i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", n, i, n * i);
    }

    return 0;
}
