#include <stdio.h>

int countValue(int *arr, int n, int x) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (*(arr + i) == x) {
            count++;
        }
    }
    return count;
}

int main() {
    int n, x;
    int arr[100];
    printf("Nhap so phan tu n: ");
    scanf("%d", &n);
    printf("Nhap %d phan tu:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    printf("Nhap gia tri x can tim: ");
    scanf("%d", &x);
    int kq = countValue(arr, n, x);
    printf("So lan xuat hien cua %d la: %d\n", x, kq);

    return 0;
}

