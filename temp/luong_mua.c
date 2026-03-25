#include <stdio.h>

int luong_mua[12];

void nhapSoLieu() {
    printf("--- Nhap so lieu luong mua cho 12 thang ---\n");
    for (int i = 0; i < 12; i++) {
        printf("Nhap so luong mua thang %d (mm): ", i + 1);
        scanf("%d", &luong_mua[i]);
    }
}

void inSoLieu() {
    printf("\n---------------------------------------\n");
    printf("%-10s | %-20s\n", "Thang", "Luong mua (in mm)");
    printf("--------------------------------------\n");

    for (int i = 0; i < 12; i++) {
        printf("%-10d | %-20d\n", i + 1, luong_mua[i]);
    }
    printf("--------------------------------------\n");
}

int main() {
    nhapSoLieu();
    inSoLieu();

    return 0;
}