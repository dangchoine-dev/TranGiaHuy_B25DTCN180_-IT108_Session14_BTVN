#include <stdio.h>
#include <stdbool.h>

#define MAX 100

void nhapMang(int a[], int *n) {
    printf("Nhap so phan tu: ");
    scanf("%d", n);
    for (int i = 0; i < *n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }
}

void inMang(int a[], int n) {
    printf("Cac phan tu trong mang: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}

void themPT(int a[], int *n, int x, int pos) {
    if (*n >= MAX || pos < 0 || pos > *n) return;
    for (int i = *n; i > pos; i--) {
        a[i] = a[i-1];
    }
    a[pos] = x;
    (*n)++;
}

void suaPT(int a[], int n, int pos, int x) {
    if (pos < 0 || pos >= n) return;
    a[pos] = x;
}

void xoaPT(int a[], int *n, int pos) {
    if (pos < 0 || pos >= *n) return;
    for (int i = pos; i < *n - 1; i++) {
        a[i] = a[i+1];
    }
    (*n)--;
}

void sapXepTang(int a[], int n) {
    for (int i = 0; i < n-1; i++)
        for (int j = i+1; j < n; j++)
            if (a[i] > a[j]) {
                int tmp = a[i];
                a[i] = a[j];
                a[j] = tmp;
            }
}

void sapXepGiam(int a[], int n) {
    for (int i = 0; i < n-1; i++)
        for (int j = i+1; j < n; j++)
            if (a[i] < a[j]) {
                int tmp = a[i];
                a[i] = a[j];
                a[j] = tmp;
            }
}

int timKiemTuyenTinh(int a[], int n, int x) {
    for (int i = 0; i < n; i++)
        if (a[i] == x) return i;
    return -1;
}

int timKiemNhiPhan(int a[], int n, int x) {
    int left = 0, right = n-1;
    while (left <= right) {
        int mid = (left + right) / 2;
        if (a[mid] == x) return mid;
        if (a[mid] < x) left = mid + 1;
        else right = mid - 1;
    }
    return -1;
}

int main() {
    int a[MAX], n = 0, chon, pos, x, kq;
    do {
        printf("\nMENU\n");
        printf("1. Nhap so phan tu & gia tri\n");
        printf("2. In ra gia tri cac phan tu\n");
        printf("3. Them mot phan tu vao vi tri chi dinh\n");
        printf("4. Sua mot phan tu o vi tri chi dinh\n");
        printf("5. Xoa mot phan tu o vi tri chi dinh\n");
        printf("6. Sap xep cac phan tu\n");
        printf("7. Tim kiem phan tu nhap vao\n");
        printf("8. Thoat\n");
        printf("Chon: ");
        scanf("%d", &chon);

        switch(chon) {
            case 1:
                nhapMang(a, &n);
                break;
            case 2:
                inMang(a, n);
                break;
            case 3:
                printf("Nhap vi tri chen (0-%d): ", n);
                scanf("%d", &pos);
                printf("Nhap gia tri chen: ");
                scanf("%d", &x);
                themPT(a, &n, x, pos);
                break;
            case 4:
                printf("Nhap vi tri sua (0-%d): ", n-1);
                scanf("%d", &pos);
                printf("Nhap gia tri moi: ");
                scanf("%d", &x);
                suaPT(a, n, pos, x);
                break;
            case 5:
                printf("Nhap vi tri xoa (0-%d): ", n-1);
                scanf("%d", &pos);
                xoaPT(a, &n, pos);
                break;
            case 6:
                printf("  a. Giam dan\n  b. Tang dan\nChon a/b: ");
                char sx;
                scanf(" %c", &sx);
                if (sx == 'a')
                    sapXepGiam(a, n);
                else
                    sapXepTang(a, n);
                break;
            case 7:
                printf("Nhap gia tri can tim: ");
                scanf("%d", &x);
                printf("  a. Tuyen tinh\n  b. Nhi phan\nChon a/b: ");
                char search;
                scanf(" %c", &search);
                if (search == 'a') {
                    kq = timKiemTuyenTinh(a, n, x);
                } else {
                    sapXepTang(a, n);
                    kq = timKiemNhiPhan(a, n, x);
                }
                if (kq != -1)
                    printf("Tim thay tai vi tri %d\n", kq);
                else
                    printf("Khong tim thay\n");
                break;
            case 8:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }
    } while(chon != 8);
    return 0;
}

