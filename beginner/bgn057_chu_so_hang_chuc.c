#include <stdio.h>

int main() {
    int u;
    scanf("%d", &u);

    int chuc = (u / 10) % 10;

    printf("%d", chuc);

    return 0;
}
