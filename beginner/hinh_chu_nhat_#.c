#include <stdio.h>

int main() {
    int N, M;
    scanf("%d %d", &N, &M);

    if (N > 100 || M > 100) {
        return 1;
    }

    for (int i = 1; i <= N; i++) {        
        for (int j = 1; j <= M; j++) {
            printf("#");
        }
        
        printf("\n");
    }

    return 0;    
}