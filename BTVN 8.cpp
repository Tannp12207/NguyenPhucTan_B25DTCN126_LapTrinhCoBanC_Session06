#include <stdio.h>

int main() {
    int a, b, x, y, temp;

    // Nh?p hai s? nguyên dýõng
    printf("Nhap so thu nhat: ");
    scanf("%d", &a);
    printf("Nhap so thu hai: ");
    scanf("%d", &b);

    // Ki?m tra ði?u ki?n nh?p
    if (a <= 0 || b <= 0) {
        printf("Vui long nhap hai so nguyen duong.\n");
        return 0;
    }

    // Lýu l?i giá tr? ban ð?u c?a a và b
    x = a;
    y = b;

    // Tính UCLN b?ng thu?t toán Euclid
    while (b != 0) {
        temp = a % b;
        a = b;
        b = temp;
    }

    // Khi k?t thúc v?ng l?p, a là UCLN
    int UCLN = a;

    // Tính BCNN theo công th?c: BCNN = (x * y) / UCLN
    int BCNN = (x * y) / UCLN;

    printf("Boi chung nho nhat (BCNN) = %d\n", BCNN);

    return 0;
}
