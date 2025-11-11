#include <stdio.h>

int removeDuplicates(int arr[], int size) {
    int i, j, k;

    for (i = 0; i < size; i++) {
        for (j = i + 1; j < size; ) {
            if (arr[i] == arr[j]){
                for (k = j; k < size - 1; k++) {
                    arr[k] = arr[k + 1];
                }
                size--;
                
            }else{
                j++; 
            }
        }
    }

    return size; 
}

int main() {
    int arr[100];
    int n, i;

    printf("Nhap so luong phan tu cua mang: ");
    scanf("%d", &n);

    printf("\nNhap gia tri cho tung phan tu:\n");
    for (i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    printf("\nMang ban dau:");
    for (i = 0; i < n; i++) {
        printf("%d", arr[i]);
        if (i < n - 1) printf(", ");
    }
    printf("\n");

    int newSize = removeDuplicates(arr, n);

    printf("Mang sau khi loai bo trung lap: ");
    for (i = 0; i < newSize; i++) {
        printf("%d", arr[i]);
        if (i < newSize - 1) printf(", ");
    }
    printf("\n");

    printf("Kich thuoc moi cua mang: %d\n", newSize);

    return 0;
}

