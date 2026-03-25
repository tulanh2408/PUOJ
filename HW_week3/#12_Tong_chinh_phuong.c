#include <stdio.h>
#include <math.h>

int main() {
    int n;
    scanf("%d", &n);

    int count = 0;
    for (int i = 1; i <= n; i++) {
        int can = sqrt(i);
        if (can * can == i) {
            count++;
        }
    }
    printf("%d\n", count);

    for (int i = 1; i <= count; i++) {
        printf("%d ", i * i);   // Ví dụ với count = 3; 3 số chính phương là 1, 4, 9
        // Số thứ nhất: 1 = 1 x 1, Số thứ 2: 4 = 2 x 2; Số thứ 3: 9 = 3 x 3
        // Nên số chính phương từ 1 đến n là count bình phương
    }

    return 0;
}