#include <stdio.h>

int main() {
    int T;
    int a, b, c;

    scanf("%d", &T);

    for(int i = 0; i < T; i++) {
        scanf("%d %d %d", &a, &b, &c);
        if (a + b > c && a + c > b && b + c > a) {
            printf("YES\n");
        } else {
            printf("NO\n");
        }
    }
    

    return 0;
}