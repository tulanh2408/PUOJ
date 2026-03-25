#include <stdio.h>

int main() {
    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);

    if (a + b > c && a + c > b && b + c > a) {
        int temp;

        if (a > b) {
           temp = a;
           a = b;
           b = temp;
            
        }

        if (a > c) {
            temp = a;
            a = c;
            c = temp;

        }

        if (b > c) {
            temp = b;
            b = c;
            c = temp;

        }
    }

        if (a * a + b * b == c * c) {
            printf("YES");

        }

        else {
            printf("NO");
        }

    return 0;
}