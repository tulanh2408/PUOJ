#include <stdio.h>

int main() {
    double e_check;
    scanf("%lf", &e_check);
    
    int n = 0;
    double sum = 1.0;
    double phan_tu_hien_tai = 1.0;
    
    while ((phan_tu_hien_tai / (n + 1)) >= e_check) {
        phan_tu_hien_tai = phan_tu_hien_tai / (n + 1);
        sum += phan_tu_hien_tai;
        n++;
    }
    
    printf("%d", n);
    printf("\n");
    printf("%.6lf", sum);
    
    return 0;
}