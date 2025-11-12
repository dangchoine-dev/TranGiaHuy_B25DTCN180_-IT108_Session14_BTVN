#include <stdio.h>

// Hàm tính giai th?a c?a m?t s? nguyên n
unsigned long long giaiThua(int n) {
    if (n < 0) {
        return 0; // Giai th?a không xác d?nh v?i s? âm
    }
    unsigned long long ketQua = 1;
    for (int i = 1; i <= n; i++) {
        ketQua *= i;
    }
    return ketQua;
}

int main() {
    int n;
    printf("Nhap so nguyen: ");
    scanf("%d", &n);
    unsigned long long ketqua = giaiThua(n);
    if (ketqua == 0 && n < 0) {
        printf("Khong tinh duoc giai thua cua so am\n");
    } else {
        printf("Giai thua cua %d la: %llu\n", n, ketqua);
    }
    return 0;
}

