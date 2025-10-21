#include <stdio.h>

int main() {
    int n;  
    int d1, d2, d3, d4; 
    int sum;      
    printf("Nhap vao mot so nguyen co bon chu so: ");
    scanf("%d", &n);
    d1 = n / 1000;
    d2 = (n % 1000) / 100;
    d3 = (n % 100) / 10;
    d4 = n % 10;
    sum = d1 + d2 + d3 + d4;
    printf("So da nhap la: %d\n", n); 
    printf("Tong cac chu so (S) la: %d\n", sum); 
    return 0;
}
