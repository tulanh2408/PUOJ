#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    if (n > 10) return 0;

    int a[10];
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    int sum_max = 0;
    // Cực đại địa phương theo đề bài là 2 số lân cận, nên ta lấy giá trị từ i = 1 đến n - 1
    for (int i = 1; i < n - 1; i++) {
        if (a[i] < a[i - 1] && a[i] > a[i + 1]) {
            sum_max += a[i];
        }
    }

    printf("%d", sum_max);

    return 0;
}
