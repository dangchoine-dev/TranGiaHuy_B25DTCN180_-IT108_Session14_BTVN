#include <stdio.h>

int timSoLonNhat(int arr[], int n) {
    int max = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    return max;
}

int main() {
    int mang[] = {3, 5, 7, 2, 8};
    int size = sizeof(mang) / sizeof(mang[0]);
    int max = timSoLonNhat(mang, size);
    printf("So lon nhat trong mang la: %d\n", max);
    return 0;
}

