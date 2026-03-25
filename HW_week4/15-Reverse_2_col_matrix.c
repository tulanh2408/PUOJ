#include <stdio.h>

int main() {
    int m, n, k, l;
    scanf("%d %d", &m, &n);
    scanf("%d %d", &k, &l);

    int arr[m][n];
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &arr[i][j]);
        }
    }

    for (int i = 0; i < m; i++) {
        int temp = arr[i][k];
        arr[i][k] = arr[i][l];
        arr[i][l] = temp;
    }

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
    
    return 0;
}