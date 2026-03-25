#include <stdio.h>

typedef struct {
    long long x, y;
} Point;

Point f0[1005], f1[1005], f2[1005];

int main() {
    long long x0, y0;
    scanf("%lld %lld", &x0, &y0);
    
    long long R0, R1;
    scanf("%lld %lld", &R0, &R1);
    
    long long R0_sq = R0 * R0;
    long long R1_sq = R1 * R1;
    
    int m;
    scanf("%d", &m);
    
    int c0 = 0, c1 = 0, c2 = 0; 
    
    for (int i = 0; i < m; i++) {
        long long x, y;
        scanf("%lld %lld", &x, &y);
        
        long long dx = x - x0;
        long long dy = y - y0;
        long long dist_sq = dx * dx + dy * dy;
        
        if (dist_sq < R0_sq) {
            f0[c0].x = x;
            f0[c0].y = y;
            c0++;
        } 
        
        else if (dist_sq < R1_sq) {
            f1[c1].x = x;
            f1[c1].y = y;
            c1++;
        } 
        
        else {
            // Lớn hơn hoặc bằng R1_sq
            f2[c2].x = x;
            f2[c2].y = y;
            c2++;
        }
    }
    
    // In kết quả theo đúng định dạng của đề bài
    printf("F0 %d\n", c0);
    for (int i = 0; i < c0; i++) {
        printf("%lld %lld\n", f0[i].x, f0[i].y);
    }
    
    printf("F1 %d\n", c1);
    for (int i = 0; i < c1; i++) {
        printf("%lld %lld\n", f1[i].x, f1[i].y);
    }
    
    printf("F2 %d\n", c2);
    for (int i = 0; i < c2; i++) {
        printf("%lld %lld\n", f2[i].x, f2[i].y);
    }
    
    return 0;
}