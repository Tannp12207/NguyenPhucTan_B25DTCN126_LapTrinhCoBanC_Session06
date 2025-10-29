#include <stdio.h>

int main() {
    int N, i, tong = 0;

    printf("Nhap N = ");
    scanf("%d", &N);

    // Ki?m tra N có ph?i s? nguyên dýõng không
    if (N <= 0) {
        printf("N phai la so nguyen duong.\n");
        return 0;
    }

    // Tính t?ng t? 1 ð?n N
    for (i = 1; i <= N; i++) {
        tong += i;
    }

    // In k?t qu?
    printf("Tong = %d\n", tong);

    return 0;
}
