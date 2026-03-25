#include <stdio.h>

int main() {
    int x1, x2, x3, y1, y2, y3;

    scanf("%d %d", &x1, &y1);
    scanf("%d %d", &x2, &y2);
    scanf("%d %d", &x3, &y3);

    // vecto AB = (x2 - x1; y2 - y1)
    // vecto AC = (x3 - x1; y3 - y1)
    // AB và AC cùng phương => hoành độ tung dộ tlthuan vs nhau
    // (x2 - x1) / (x3 - x1) = (y2 - y1) / (y3 - y1)
    // Dùng chia nguyên dễ bị lỗi => nhân chéo
    
    if (((x2 - x1) * (y3 - y1)) == ((x3 - x1) * (y2 - y1))) {
        printf("YES");

    }

    else {
        printf("NO");

    }

    return 0;
}