#include <stdio.h>

int main() {
    int n;

    // Yêu c?u ngu?i dùng nh?p s? trong kho?ng 1–10
    do {
        printf("Nhap mot so nguyen tu 1 den 10: ");
        scanf("%d", &n);

        if (n < 1 || n > 10) {
            printf("Loi: Vui long nhap so trong khoang tu 1 den 10!\n");
        }
    } while (n < 1 || n > 10);

    // In ra b?ng c?u chuong
    printf("\n=== Bang cuu chuong %d ===\n", n);
    for (int i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", n, i, n * i);
    }

    return 0;
}


