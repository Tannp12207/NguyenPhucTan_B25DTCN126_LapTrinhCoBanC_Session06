#include <stdio.h>

int main() {
    int a, b, temp;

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

    // T?m UCLN b?ng thu?t toán Euclid
    while (b != 0) {
        temp = a % b;
        a = b;
        b = temp;
    }

    printf("Uoc chung lon nhat (UCLN) = %d\n", a);

    return 0;
}
