#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int sum = 0, i = 1;
    while (sum < n) {
        sum += i;
        i++;
    }

    if (sum == n) {
        printf("YES");
    }

    else {
        printf("NO");
    }

    return 0;
}