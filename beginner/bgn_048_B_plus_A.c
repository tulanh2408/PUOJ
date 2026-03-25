#include <stdio.h>
#include <string.h>

#define MAX 100005

char a[MAX], b[MAX];
char result[MAX + 2]; // Cần dư ra một chút để chứa phần nhớ (carry) và ký tự '\0'

int main() {
    // Dùng scanf("%s") nhanh hơn và tự động bỏ qua ký tự xuống dòng ('\n')
    if (scanf("%s", a) != 1) return 0;
    if (scanf("%s", b) != 1) return 0;
    
    int i = strlen(a) - 1;
    int j = strlen(b) - 1;
    
    // Đặt con trỏ k ở cuối mảng result
    int k = MAX + 1;
    result[k] = '\0'; // Ký tự kết thúc chuỗi
    k--;
    
    int carry = 0;
    
    // Cộng từ cuối lên đầu
    while (i >= 0 || j >= 0 || carry > 0) {
        int sum = carry;
        if (i >= 0) {
            sum += a[i] - '0';
            i--;
        }
        if (j >= 0) {
            sum += b[j] - '0';
            j--;
        }
        
        result[k] = (sum % 10) + '0';
        carry = sum / 10;
        k--;
    }
    
    // Kết quả thực sự bắt đầu từ vị trí k + 1
    printf("%s\n", &result[k + 1]);
    
    return 0;
}