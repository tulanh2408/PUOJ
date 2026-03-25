#include <stdio.h>
#include <math.h>

int main() {
    double e_check;
    double x;
    int n;
    scanf("%lf %lf %d",&x ,&e_check, &n);
    
    if (n <= 2) return 0;
    
    double y = x;
    double y_mu_n = pow(y,n);
    double y_new = y  - ((y_mu_n - x) / (n * (y_mu_n / y)));
    
    while (fabs(y_new - y) >= e_check) {
        y = y_new;
        y_mu_n = pow(y,n);
        y_new = y  - ((y_mu_n - x) / (n * (y_mu_n / y)));
    }
    
    printf("%.6lf", y_new);
    
    return 0;
}