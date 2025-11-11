#include <stdio.h>

void mostFreq(int a[], int n, int *val, int *cnt) {
    int max = 0;
    for (int i = 0; i < n; i++) {
        int c = 0;
        for (int j = 0; j < n; j++) {
            if (a[i] == a[j]) {
                c++;
            }
        }
        if (c > max) {
            max = c;
            *val = a[i];
        }
    }
    *cnt = max;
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

    int v, c;
    mostFreq(a, n, &v, &c);

    printf("\nPhan tu xuat hien nhieu nhat: %d\n", v);
    printf("So lan xuat hien: %d\n", c);

    return 0;
}

