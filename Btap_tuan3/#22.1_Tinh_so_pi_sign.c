#include <stdio.h>

int main() {
    double eps;
    scanf("%lf", &eps);

    int n = 0;
    double pi_sum = 0.0;
    int sign = 1;

    while (1) {
        double term = 4.0 / (2 * n + 1);    // Tính giá trị phân số (Lấy trị tuyệt đối)

        pi_sum += sign * term;
        sign *= -1;
        
        if (term < eps) {
            break;
        }

        n++;
    }
    
    printf("%d\n", n);
    printf("%.6f", pi_sum);

    return 0;
}