#include <stdio.h>
#include <math.h>
int main (){
float chuvi , bankinh , dientich;
printf("nhap ban kinh hinh tron: " );
scanf ("%f", &bankinh);
chuvi = 2 * bankinh * M_PI;
dientich = 2 * M_PI * bankinh * bankinh;
printf ("chu vi hinh tron la %.2f\n", chuvi );
printf ("chu vi hinh tron la %.2f\n", dientich);
return 0;
}



