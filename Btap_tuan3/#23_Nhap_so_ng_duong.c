#include <stdio.h>

int main() {
    int n;
    scanf ("%d", &n);

    while (n <= 0) {
        scanf("%d", &n);
    }
    
    printf("Ban da nhap dung: %d", n);

    return 0;
}