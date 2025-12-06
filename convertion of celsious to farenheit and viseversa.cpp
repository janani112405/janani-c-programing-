#include<stdio.h>
main()
{
	float c,f ,newf, newc;
	printf("enter temp in celsious");
	scanf("%f",&c);
	newf=c*1.8+32;
	printf("the temp in farenheit is %0.2f\n",newf);
	printf("enter temp in farenheit");
	scanf("%f,&f");
	newc=(f-32)/1.8;
	printf("the temp in celsious is %0.2f",newc);
}
