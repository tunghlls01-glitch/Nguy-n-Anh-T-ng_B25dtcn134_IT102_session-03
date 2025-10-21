#include<stdio.h>
#include<math.h>
int main (){
	int a;
	int b;
	double S;
    printf("Nhap so nguyen a: ");
    scanf("%d", &a);
    printf("Nhap so nguyen b: ");
    scanf("%d", &b);
    S = sqrt(a + sqrt(b + 1)) + sqrt(b + sqrt(a*a + b*b));
    printf("Voi a = %d, b = %d:\n", a, b);
    printf("S = %.2f\n", S);
    
    return 0;
}
