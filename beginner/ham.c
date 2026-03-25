#include <stdio.h>
#include <math.h>

int ham(int x, int y) {
    int res = pow(x,2) + pow(y,2);

    return res;
}

int main() {
    int x, y;
    scanf("%d %d", &x, &y);

    printf("%d", ham(x, y));

    return 0;
}