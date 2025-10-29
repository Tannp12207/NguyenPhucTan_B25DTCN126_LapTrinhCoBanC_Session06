#include <stdio.h>
#include <stdlib.h> // ð? dùng abs() cho s? âm

int main() {
    int n;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &n);

    // Trý?ng h?p s? âm
    if (n < 0) {
        printf("So am: -\n");
        n = abs(n); // L?y tr? tuy?t ð?i
    }

    // N?u n = 0 th? in luôn
    if (n == 0) {
        printf("0\n");
        return 0;
    }

    // Ð?m s? ch? s? và lýu vào m?ng t?m
    int digits[20]; // ð? ð? ch?a các ch? s?
    int count = 0;

    // L?y t?ng ch? s? t? ph?i sang trái
    while (n > 0) {
        digits[count] = n % 10;
        n /= 10;
        count++;
    }

    // In ngý?c l?i ð? ðúng th? t? t? trái sang ph?i
    printf("Cac chu so lan luot la: ");
    for (int i = count - 1; i >= 0; i--) {
        printf("%d ", digits[i]);
    }
    printf("\n");

    return 0;
}
