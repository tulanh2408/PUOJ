#include <stdio.h>
#include <math.h>

int main() {
    int M1, M2;
    scanf("%d %d", &M1, &M2);

    int count = 0;
    for (int i = 0; ; i++) {
        int sum = pow(i,2) - 100 * i + 1;
        
        if (i > 50 && sum > M2) {
            break;
        }

        if (sum >= M1 && sum <= M2) {
            count++;
        }

    }
    
    if (count == 0) {
        printf("vo nghiem");

        return 0;

    }
    
    printf("%d\n", count);

    for (int i = 0; ; i++) {
        int sum = pow(i,2) - 100 * i + 1;

        if (i > 50 && sum > M2) {
            break;
        }
        
        if (sum >= M1 && sum <= M2) {
            printf("%d ", i);

        }
    }

    return 0;  
    
}