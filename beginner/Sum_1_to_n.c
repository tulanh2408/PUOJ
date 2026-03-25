#include <stdio.h>

int main() {
    unsigned long long n;
    
    if (scanf("%llu", &n) == 1) {
        unsigned long long x = n;
        unsigned long long y = n + 1;

        if (x % 2 == 0) {   // Chia số chắn cho 2 để tránh tràn số testcase 5
            x = x / 2;
        }

        else {
            y = y / 2;
        }

        // Dùng Split Multiplication (Kỹ thuật tách số) để giữ độ phức tạp O(1) với time limit < 0,01s

        // Với x * y, ta có thể tách y thành 2 phần là phần đầu và phần đuôi với mốc 10^9 để chạy được trong unsigned long long
        // y = y_dau * 10^9 + y_cuoi
        // x * y = (x * y_dau) * 10^9 + (x * y_cuoi)
        // Tách y thành 2 phần theo mốc 10^9
        unsigned long long y_dau = y / 1000000000;
        unsigned long long y_duoi  = y % 1000000000;

        // Nhân x với từng phần của y
        unsigned long long H = x * y_dau;  // Phần đầu của kết quả
        unsigned long long L = x * y_duoi;   // Phần đuôi của kết quả

        // Xử lý "nhớ" (carry) bằng pp phân rã số lớn (Number Splitting) từ phần đuôi lên phần đầu (nếu có)
        H = H + (L / 1000000000);
        L = L % 1000000000;

        if (H > 0) {
            printf("%llu%09llu\n", H, L);
        }

        else {
            printf("%llu", L);
        }

    }

    return 0;
}