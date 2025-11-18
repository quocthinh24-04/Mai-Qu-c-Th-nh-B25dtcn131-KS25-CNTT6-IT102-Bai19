#include <stdio.h>
#include <stdbool.h>

bool isPrime(int x) {
    if (x < 2) return false;
    for (int i = 2; i * i <= x; i++) {
        if (x % i == 0) return false;
    }
    return true;
}

void inputArray(int *arr, int *n) {
    printf("Nhap so phan tu: ");
    scanf("%d", n);

    printf("Nhap %d phan tu:\n", *n);
    for (int i = 0; i < *n; i++) {
        scanf("%d", arr + i);
    }
}

void printEven(int *arr, int n) {
    printf("Cac so chan: ");
    for (int i = 0; i < n; i++) {
        if (*(arr + i) % 2 == 0)
            printf("%d ", *(arr + i));
    }
    printf("\n");
}

void printPrime(int *arr, int n) {
    printf("Cac so nguyen to: ");
    for (int i = 0; i < n; i++) {
        if (isPrime(*(arr + i)))
            printf("%d ", *(arr + i));
    }
    printf("\n");
}

void reverseArray(int *arr, int n) {
    int l = 0, r = n - 1;
    while (l < r) {
        int temp = *(arr + l);
        *(arr + l) = *(arr + r);
        *(arr + r) = temp;
        l++;
        r--;
    }
}

void sortAscending(int *arr, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (*(arr + i) > *(arr + j)) {
                int temp = *(arr + i);
                *(arr + i) = *(arr + j);
                *(arr + j) = temp;
            }
        }
    }
}

void sortDescending(int *arr, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (*(arr + i) < *(arr + j)) {
                int temp = *(arr + i);
                *(arr + i) = *(arr + j);
                *(arr + j) = temp;
            }
        }
    }
}

int searchValue(int *arr, int n, int x) {
    for (int i = 0; i < n; i++) {
        if (*(arr + i) == x)
            return i;
    }
    return -1;
}

int main() {
    int arr[100];
    int n = 0;
    int choice;

    do {
        printf("\n============== MENU ==============\n");
        printf("1. Nhap vao so phan tu va tung phan tu\n");
        printf("2. In ra cac phan tu la so chan\n");
        printf("3. In ra cac phan tu la so nguyen to\n");
        printf("4. Dao nguoc mang\n");
        printf("5. Sap xep mang (menu con)\n");
        printf("6. Tang dan\n");
        printf("7. Giam dan\n");
        printf("8. Nhap vao 1 phan tu va tim kiem trong mang\n");
        printf("9. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);

        switch (choice) {

            case 1:
                inputArray(arr, &n);
                break;

            case 2:
                printEven(arr, n);
                break;

            case 3:
                printPrime(arr, n);
                break;

            case 4:
                reverseArray(arr, n);
                printf("Mang sau khi dao nguoc: ");
                for (int i = 0; i < n; i++) printf("%d ", arr[i]);
                printf("\n");
                break;

            case 5:
                printf("\n--- MENU CON SAP XEP ---\n");
                printf("6. Tang dan\n");
                printf("7. Giam dan\n");
                break;

            case 6:
                sortAscending(arr, n);
                printf("Mang sau khi sap xep tang dan: ");
                for (int i = 0; i < n; i++) printf("%d ", arr[i]);
                printf("\n");
                break;

            case 7:
                sortDescending(arr, n);
                printf("Mang sau khi sap xep giam dan: ");
                for (int i = 0; i < n; i++) printf("%d ", arr[i]);
                printf("\n");
                break;

            case 8: {
                int x;
                printf("Nhap phan tu can tim: ");
                scanf("%d", &x);

                int pos = searchValue(arr, n, x);

                if (pos == -1) printf("Khong tim thay!\n");
                else printf("Tim thay %d tai vi tri %d\n", x, pos);
                break;
            }

            case 9:
                printf("Thoat chuong trinh...\n");
                break;

            default:
                printf("Lua chon khong hop le!\n");
        }

    } while (choice != 9);

    return 0;
}

