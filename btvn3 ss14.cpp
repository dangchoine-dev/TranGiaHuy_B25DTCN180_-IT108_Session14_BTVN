#include <stdio.h>

int tinhTong(int a, int b) {
    return a + b;
}

int main() {
    int x, y;
    scanf("%d", &x);
    scanf("%d", &y);
    int tong = tinhTong(x, y);
    printf("%d\n", tong);
    return 0;
}

