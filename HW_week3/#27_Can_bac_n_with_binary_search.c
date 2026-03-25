#include <stdio.h>
#include <math.h>

int main() {
    double e_check, x0;
    scanf("%lf %lf", &x0, &e_check);
    
    if (x0 == 0.0) {    // Trường hợp x = 0
        printf("0.000000\n");
        
        return 0;
    }
    
    double x = x0;      // Đặt x = x0 
    double x_new = 0.5 * (x + x0 / x);      // Tính x_new
    
    while (fabs(x_new - x) > e_check) {
        x = x_new;
        x_new = 0.5 * (x + x0 / x);

    }
    
    printf("%.6lf", x_new);

    return 0;
}