#include <stdio.h>
#include <math.h>

int main() {
    float a, b, c, x1, x2;
    scanf("%f %f %f", &a, &b, &c);

    if (a == 0) {
        printf("%.3f", (float)-c / b);
        if (b == 0) {
            if (c == 0) printf("vo so nghiem");
        }
    }

    float delta = pow(b,2) - 4 * a * c;

    if (delta < 0) {
        printf("vo nghiem");

    }

    else if (delta == 0) {
        printf("%.3f", (float)-b / (2 * a));
        
    }

    else {
        x1 = (-b + sqrt(delta)) / (2 * a);
        x2 = (-b - sqrt(delta)) / (2 * a);

        if (x1 > x2) {
            printf("%.3f %.3f", x2, x1);

        }

        else if (x2 > x1) {
            printf("%.3f %.3f", x1, x2);
        }
    }

    return 0;
}