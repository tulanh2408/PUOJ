#include <stdio.h>
#include <math.h>

int main() {
    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);

    if (a < -100 || a > 100 || b < -100 || b > 100 || c < -100 || c > 100) return 1;

    if (a + b > c && a + c > b && b + c > a) { 
        int cv = a + b + c;
        float p = (float)cv / 2;

        float S = sqrt(p * (p - a) * (p - b) * (p - c));

        printf("%.2f", S);
    }

    else {
        printf("Error");
    }

    return 0;
}