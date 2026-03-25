#include <stdio.h>
#include <math.h>

int main() {
    float x;
    scanf("%f", &x);

    float p1 = pow(x,2) * sin(pow(x,2) - 1);
    float p2 = pow(x,3) * cos(pow(x,3) - pow(x,2) + 10); 
    float p3 = x * tan(pow(x,2) + 1);

    float fx = p1 - p2 + p3;

    printf("%.3f", fx);

    return 0;
}