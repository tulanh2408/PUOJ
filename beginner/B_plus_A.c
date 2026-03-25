#include <stdio.h>
#include <string.h>

// Vì tối đa lên 100000 chữ số, nên để dư a và b một chút để tránh tràn bộ nhớ khi cộng, kết quả thêm 2 đơn vị vì 2 số có 1 chữ số cộng lại có thể tạo ra 1 số có 2 chữ số
// Ví dụ: 7 + 3 = 10, cần 2 chữ số để lưu trữ kết quả này
char a[100005], b[100005], kq[100007];

int main() {
    if (scanf("%s %s", a, b) < 2) return 0; // ko có 2 chuỗi thì kết thúc ctrinh

    int i = strlen(a) - 1; // Con trỏ cuối chuỗi a
    int j = strlen(b) - 1; // Con trỏ cuối chuỗi b
    int k = 100006;        // Chỉ số cuối cùng của mảng kết quả (bắt đầu phép tính từ phải sang)
    
    kq[k--] = '\0';       // Chuyển char -> string, sau đó lùi k 1 đvi để ghi chữ số đơn vị, \0 là điểm đánh dấu để kết thúc chuỗi
    int carry = 0;         // Biến nhớ

    // Vòng lặp tiếp tục nếu a hoặc b hoặc carry chưa cộng hết các số
    while (i >= 0 || j >= 0 || carry) {
        int sum = carry;
        
        if (i >= 0) sum += (a[i--] - '0');
        if (j >= 0) sum += (b[j--] - '0');

        kq[k--] = (sum % 10) + '0'; // Lưu chữ số hàng đơn vị vào kq, chuyển lại số nguyên thành char
        carry = sum / 10;            // Cập nhật số nhớ tiếp theo
    }

    // k hiện đang ở vị trí trống phía trước chữ số đầu tiên do khi kết thúc while, k vẫn sẽ dừng lại ở ô trống trước chữ số cuối cùng
    // Ta in bắt đầu từ vị trí k + 1
    // Dùng & để máy tính bắt đầu in từ vị trí k + 1
    printf("%s", &kq[k + 1]);

    return 0;
}