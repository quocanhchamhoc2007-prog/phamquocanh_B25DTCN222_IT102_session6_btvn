#include <stdio.h>
#include <stdlib.h>

int main() {
    int a, b, c;
    int luachon;
    int daNhap = 0; // bi?n ki?m tra dã nh?p 3 s? chua

    do {
        printf("\n************** MENU CHUC NANG **************");
        printf("\n1. Nhap 3 so nguyen");
        printf("\n2. Tong 3 so");
        printf("\n3. Trung binh cong 3 so");
        printf("\n4. So nho nhat");
        printf("\n5. So lon nhat");
        printf("\n6. Thoat");
        printf("\n-------------------------------------------");
        printf("\nVui long nhap lua chon cua ban: ");
        scanf("%d", &luachon);

        switch (luachon) {
            case 1:
                printf("Nhap a: ");
                scanf("%d", &a);
                printf("Nhap b: ");
                scanf("%d", &b);
                printf("Nhap c: ");
                scanf("%d", &c);
                daNhap = 1; // dánh d?u dã nh?p
                printf("Da nhap thanh cong 3 so!\n");
                break;

            case 2:
                if (!daNhap) {
                    printf("Vui long nhap 3 so truoc!\n");
                } else {
                    int tong = a + b + c;
                    printf("Tong cua ba so la: %d\n", tong);
                }
                break;

            case 3:
                if (!daNhap) {
                    printf("Vui long nhap 3 so truoc!\n");
                } else {
                    float tbc = (a + b + c) / 3.0;
                    printf("Trung binh cong ba so la: %.2f\n", tbc);
                }
                break;

            case 4:
                if (!daNhap) {
                    printf("Vui long nhap 3 so truoc!\n");
                } else {
                    int min = a;
                    if (b < min) min = b;
                    if (c < min) min = c;
                    printf("So nho nhat la: %d\n", min);
                }
                break;

            case 5:
                if (!daNhap) {
                    printf("Vui long nhap 3 so truoc!\n");
                } else {
                    int max = a;
                    if (b > max) max = b;
                    if (c > max) max = c;
                    printf("So lon nhat la: %d\n", max);
                }
                break;

            case 6:
                printf("Thoat chuong trinh.\n");
                exit(0);

            default:
                printf("Lua chon khong hop le, vui long thu lai!\n");
        }

    } while (1);

    return 0;
}

