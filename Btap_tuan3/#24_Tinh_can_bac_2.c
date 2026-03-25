#include <stdio.h>

int main() {
    double x, e_check;
    scanf("%lf %lf", &x, &e_check);

    // Tìm kiếm nhị phân: Chia đôi khoảng tìm kiếm để loại bỏ một nửa số trường hợp bị sai
    // Vì biểu thức chạy trong khoảng [0, x] nên ta đặt left và right lần lượt như vậy
    double left = 0;
    double right = x;

    if (x < 1.0) {  // Với trường hợp x < 1, ta luôn coi khoảng xác định là [0, 1]
        right = 1.0;
    }

    double mid;     // Tìm số chính giữa để loại bỏ trường hợp sai

    // Vòng lặp while so sánh khoảng xác định [] với e_check, 
    while (right - left > e_check) {
        mid = (left + right) / 2.0;     // Công thức tìm điểm chính giữa của 1 khoảng số thực

        if (mid * mid > x) {    // Bình phương số chính giữa rồi đi so sánh với x
            right = mid;    // Nếu mid^2 lớn hơn x thì loại đi 1/2 trường hợp bên phải
            
        } else {
            left = mid;     // Ngược lại loại bỏ 1/2 trường hợp bên trái
        }
    }

    mid = (left + right) / 2.0;     // Từ khoảng xác định tối ưu nhất tìm ra giá trị của căn x

    printf("%.6lf", mid);

    return 0;
}
