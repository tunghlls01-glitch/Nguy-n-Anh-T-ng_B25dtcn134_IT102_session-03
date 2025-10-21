#include<stdio.h>
int main (){
	float canhday , chieucao , dientich ;
	printf ("nhap canh day la: ");
	scanf ("%f", &canhday);
	printf ("nhap chieu cao la: ");
	scanf ("%f" , &chieucao);
	dientich = (canhday * chieucao)/2;
	printf ("dien tich tam giac la: 2.%f\n ", dientich);
	return 0;
}
