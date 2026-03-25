#include <stdio.h>
#include <math.h>

int main() {
	double x, eps;

	scanf("%lf %lf", &x, &eps);

	// Trường hợp đặc biệt x = 0
	if (x == 0.0) {
		printf("0.000000\n");
		return 0;
	}

	double prev = x;
	double curr = 0.5 * (prev + x / prev);

	// Chỉ dùng vòng lặp while theo yêu cầu Babylon/Heron
	while (fabs(curr - prev) >= eps) {
		prev = curr;
		curr = 0.5 * (prev + x / prev);
	}

	printf("%.6f", curr);

	return 0;
}
