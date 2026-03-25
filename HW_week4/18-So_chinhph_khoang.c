#include <stdio.h>
#include <math.h>

int SoChinhPhuong(int n) {
    int can = sqrt(n);

    if (can * can == n) {
        return 1;
    }
    
    else return 0;
}

int main() {
    int n;
    scanf("%d", &n);

    int count = 0;
    for (int i = 1; i < n; i++) {
        if (SoChinhPhuong(i) == 1) {
            count++;
        }
    }
    
    printf("%d\n", count);

    for (int i = 1; i < n; i++) {
        if (SoChinhPhuong(i) == 1) {
            printf("%d ", i);
        }
    }

    return 0;
}