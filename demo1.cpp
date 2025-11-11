#include<stdio.h>
int sub(int a, int b){
    return a-b;
    }

int multi(int a, int b){
    return a*b;
    }

int main(){
    int number1, number2;
    printf("Nhap so thu nhat: ");
    scanf("%d",&number1);
    printf("Nhap so thu hai: ");
    scanf("%d",&number2);
    
    int result_sub = sub(number1, number2);
    int result_multi = multi(number1, number2);
    
    printf("\nHieu cua hai so la: %d ",result_sub);
    printf("\nTich cua hai so la: %d ",result_multi);
    return 0;
}
