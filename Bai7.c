#include <stdio.h>

void inputArray(int *arr, int *n) {
    printf("Nhap so phan tu: ");
    scanf("%d", n);
    printf("Nhap %d phan tu:\n", *n);
    for (int i = 0; i < *n; i++) {
        scanf("%d", arr + i);
    }
}

void printArray(int *arr, int n) {
    printf("Cac phan tu trong mang: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}

int length(int n) {
    return n; 
}

int sumArray(int *arr, int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += *(arr + i);
    }
    return sum;
}

int findMax(int *arr, int n) {
    int max = *arr;
    for (int i = 1; i < n; i++) {
        if (*(arr + i) > max) max = *(arr + i);
    }
    return max;
}

int main() {
    int arr[100];
    int n = 0;
    int choice;

    do {
        printf("\n===== MENU =====\n");
        printf("1. Nhap mang\n");
        printf("2. Hien thi mang\n");
        printf("3. Do dai mang\n");
        printf("4. Tong cac phan tu\n");
        printf("5. Phan tu lon nhat\n");
        printf("6. Thoat\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                inputArray(arr, &n);
                break;

            case 2:
                printArray(arr, n);
                break;

            case 3:
                printf("Do dai mang: %d\n", length(n));
                break;

            case 4:
                printf("Tong mang: %d\n", sumArray(arr, n));
                break;

            case 5:
                printf("Max = %d\n", findMax(arr, n));
                break;

            case 6:
                printf("Thoat chuong trinh...\n");
                break;

            default:
                printf("Lua chon khong hop le!\n");
        }
    } while (choice != 6);

    return 0;
}

