#include <stdio.h>

int main() {
    float a, b;
    scanf("%f %f", &a, &b);

    if (a == 0) {
        printf("vo nghiem");

    }

    else {
        float x = (float)-b / a;
        printf("%.3f", x);

    }

    return 0;
}