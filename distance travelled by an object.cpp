#include<stdio.h>
main()
{
	float u , t, a, d;
	printf("enter the value u");
	scanf("%f",&u);
	printf("enter the value t");
	scanf("%f",&t);
	printf("enter the value a");
	scanf("%f",&a);
	d=u*t+(a*t*t)/2;
	printf("the floating point number is %f",d);
}
