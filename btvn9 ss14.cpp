#include <stdio.h>

// Hàm tìm u?c chung l?n nh?t c?a 2 s? nguyên s? d?ng thu?t toán Euclid
int timUCLN(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int main() {
    int x = 36;
    int y = 60;
    int ucln = timUCLN(x, y);
    printf("Uoc chung lon nhat cua %d va %d la: %d\n", x, y, ucln);
    return 0;
}

