#include <stdio.h>

int main() {
    int x0, y0;
    scanf("%d %d", &x0, &y0);

    int R0, R1;
    scanf("%d %d", &R0, &R1);

    int m;
    scanf("%d", &m);

    int F0_x[1005], F0_y[1005];
    int F1_x[1005], F1_y[1005];
    int F2_x[1005], F2_y[1005];

    int n0 = 0, n1 = 0, n2 = 0;

    // Binh phuong ban kinh
    int R0_2 = R0 * R0;
    int R1_2 = R1 * R1;
    
    for (int i = 0; i < m; i++) {
        int x, y;
        scanf("%d %d", &x, &y);

        // Binh phuong khoang cach
        int dx = x - x0;
        int dy = y - y0;
        int d2 = dx * dx + dy * dy;

        // Phan loai
        if (d2 < R0_2) {
            F0_x[n0] = x;
            F0_y[n0] = y;
            n0++;
        }

        else if (d2 < R1_2) {
            F1_x[n1] = x;
            F1_y[n1] = y;
            n1++;
        }

        else {
            F2_x[n2] = x;
            F2_y[n2] = y;
            n2++;
        }
    }

    printf("F0 %d\n", n0);
    for (int i = 0; i < n0; i++) {
        printf("%d %d\n", F0_x[i], F0_y[i]);
    }

    printf("F1 %d\n", n1);
    for (int i = 0; i < n1; i++) {
        printf("%d %d\n", F1_x[i], F1_y[i]);
    }

    printf("F2 %d\n", n2);
    for (int i = 0; i < n2; i++) {
        printf("%d %d\n", F2_x[i], F2_y[i]);
    }

    return 0;
}