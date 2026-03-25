#include <stdio.h>

// Khai báo mảng toàn cục cho 1 hàng (tối đa 10^5 phần tử theo đề)
// Dùng mảng toàn cục giúp an toàn tuyệt đối, không lo tràn bộ nhớ (Stack Overflow)
int a[100005];

int main() {
    int m, n, k, l;
    
    // Đọc kích thước m, n và 2 cột cần đổi k, l
    if (scanf("%d %d", &m, &n) != 2) return 0;
    scanf("%d %d", &k, &l);
    
    // Đưa k và l về chỉ số mảng trong C (bắt đầu từ 0)
    k--; 
    l--;

    // Xử lý lần lượt từng hàng
    for (int i = 0; i < m; i++) {
        // 1. Đọc dữ liệu của hàng hiện tại
        for (int j = 0; j < n; j++) {
            scanf("%d", &a[j]);
        }
        
        // 2. Hoán đổi 2 phần tử thuộc cột k và l trên hàng này
        int temp = a[k];
        a[k] = a[l];
        a[l] = temp;
        
        // 3. In luôn hàng đó ra màn hình
        for (int j = 0; j < n; j++) {
            printf("%d ", a[j]);
        }
        printf("\n"); // Xuống dòng để chuẩn bị cho hàng tiếp theo
    }
    
    return 0;
}