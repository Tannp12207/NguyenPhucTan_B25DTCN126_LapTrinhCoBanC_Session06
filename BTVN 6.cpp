#include <stdio.h>

int main() {
    float a, b;   // dùng float ð? tính ðý?c c? s? th?c khi chia
    int choice;   // l?a ch?n c?a ngý?i dùng

    // Nh?p hai s?
    printf("Nhap so thu nhat: ");
    scanf("%f", &a);
    printf("Nhap so thu hai: ");
    scanf("%f", &b);

    // L?p l?i menu cho ð?n khi ngý?i dùng ch?n Thoát
    do {
        printf("\n===== MENU =====\n");
        printf("1. Tong 2 so\n");
        printf("2. Hieu 2 so\n");
        printf("3. Tich 2 so\n");
        printf("4. Thuong 2 so\n");
        printf("5. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Tong = %.2f\n", a + b);
                break;
            case 2:
                printf("Hieu = %.2f\n", a - b);
                break;
            case 3:
                printf("Tich = %.2f\n", a * b);
                break;
            case 4:
                if (b == 0)
                    printf("Loi: Khong the chia cho 0.\n");
                else
                    printf("Thuong = %.2f\n", a / b);
                break;
            case 5:
                printf("Dang thoat chuong trinh...\n");
                break;
            default:
                printf("Vui long chon lai.\n");
        }

    } while (choice != 5);

    return 0;
}
