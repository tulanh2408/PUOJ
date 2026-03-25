#include <stdio.h>

int main() {
    int n;

    do {
        scanf("%d", &n);
        if (n <= 0 && n >= 10) {
            printf("n khong hop le. Vui long nhap lai!\n");
        }
    }

    while (n <= 0 || n >= 10);

    float a[10];

    for (int i = 0; i < n; i++) {
        scanf("%f ", &a[i]);
    }

    for (int i = 0; i < n; i++) {
        scanf("%f ", a[i]);
    }

    float sum_am = 0, sum_duong = 0;
    int count_am = 0, count_khong = 0;

    for (int i = 0; i < n; i++) {
        if (a[i] < 0) {
            sum_am += a[i];
            count_am++;
        }

        else if (a[i] > 0) {
            sum_duong += a[i];
        }

        else {
            count_khong++;
        }
    }

    if (count_am > 0) {
        printf("Trung binh cong cac so am la: %.2f\n", sum_am / count_am);

    }

    else {
        printf("Khong co so am nao trong day\n");
    }

    printf("Tong cac so duong la: %.2f\n", sum_duong);
    printf("So luong cac so 0 trong day la: %d\n", count_khong);

    float x;
    scanf("%f", &x);

    int tim_thay = 0; // Bien co (flag) de kiem tra xem co x hay khong
    printf("Vi tri cac so co gia tri bang %.2lf trong day la: ", x);

    for (int i = 0; i < n; i++) {
        if (a[i] == x) {
            printf("%d ", i);
            tim_thay = 1;
        }
    }

    if (tim_thay == 0) {
        printf("Khong ton tai so n trong day\n");
    }
    printf("\n");
    
    return 0;
}