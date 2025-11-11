#include <stdio.h>

void bubbleSort(int a[], int n) {
    for (int i = 0; i < n-1; i++) {
        for (int j = 0; j < n-i-1; j++) {
            if (a[j] > a[j+1]) {
                int tmp = a[j];
                a[j] = a[j+1];
                a[j+1] = tmp;
            }
        }
    }
}

int binarySearch(int a[], int n, int x) {
    int left = 0, right = n - 1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (a[mid] == x) return mid;
        else if (a[mid] < x) left = mid + 1;
        else right = mid - 1;
    }
    return -1;
}

int main() {
    int n;
    printf("Nhap so phan tu: ");
    scanf("%d", &n);

    int a[n];
    for (int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &a[i]);
    }

    bubbleSort(a, n);

    int x;
    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);

    int idx = binarySearch(a, n, x);

    if (idx != -1) {
        printf("Phan tu %d tim thay o chi so %d\n", x, idx);
    } else {
        printf("Khong tim thay phan tu %d trong mang\n", x);
    }

    return 0;
}

