#include <stdio.h>

int main() {
    int n;
    int a[10], b[10], c[10];
    int count_b = 0, count_c = 0;

    printf("Nhap so phan tu n (n <= 10): ");
    scanf("%d", &n);

    if (n > 10) return 0;

    // Nhập mảng a
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    // Sao chép các số dương sang b, âm sang c
    for (int i = 0; i < n; i++) {
        if (a[i] > 0) {
            b[count_b++] = a[i];
        } else if (a[i] < 0) {
            c[count_c++] = a[i];
        }
    }

    // In mảng b
    for (int i = 0; i < count_b; i++) {
        printf("%d ", b[i]);
    }
    printf("\n");

    // In mang c
    for (int i = 0; i < count_c; i++) {
        printf("%d ", c[i]);
    }
    printf("\n");

    return 0;
}