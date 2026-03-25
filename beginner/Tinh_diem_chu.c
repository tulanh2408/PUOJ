#include <stdio.h>

int main() {
    float d;
    scanf("%f", &d);

    if (d < 0 || d > 10) {
        return 1;
    }

    if (d >= 0 && d < 4) {
        printf("F");
    }

    else if (d >= 4 && d < 5) printf("D");
    else if (d >= 5 && d < 5.5) printf("D+");
    else if (d >= 5.5 && d < 6.5) printf("C");
    else if (d >= 6.5 && d < 7) printf("C+");
    else if (d >= 7 && d < 8) printf("B");
    else if (d >= 8 && d < 8.5) printf("B+");
    else if (d >= 8.5 && d < 9) printf("A");

    else {
        printf("A+");
    }

    return 0;
}