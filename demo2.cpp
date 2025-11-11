#include <stdio.h>

int sumDigits(int n) {
    if (n < 0) {
        n = -n; 
    }

    int sum = 0;
    while (n > 0) {
        sum += n % 10; 
        n /= 10;       
    }
    return sum;
}

int main() {
    int n;

    printf("Nhap mot so nguyen: ");
    scanf("%d", &n);

    int result = sumDigits(n);
    printf("Tong cac chu so cua %d la: %d\n", n, result);

    return 0;
}

