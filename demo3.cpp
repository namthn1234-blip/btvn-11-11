#include <stdio.h>

int reverseNumber(int n) {
    int reversed = 0;
    int sign = 1;

    if (n < 0) { 
        sign = -1;   
        n = -n;     
    }

    while (n > 0) {
        reversed = reversed * 10 + n % 10;  
        n /= 10;                           
    }

    return reversed * sign;
}

int main() {
    int n;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &n);

    int result = reverseNumber(n);
    printf("So dao nguoc cua %d la: %d\n", n, result);

    return 0;
}

