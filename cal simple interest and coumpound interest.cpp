#include<stdio.h>
#include<math.h>
main()
{
	float p, t, r, si, ci;
	printf("enter the principle amount, time & rate of interest");
	scanf("%f%f%f",&p,&t,&r);
	si=(p*t*r)/100;
	ci=p*pow(1+r/100,t)-p;
	printf("the simple interest is %f\n",si);
	printf("the compound interest is %f",ci);
}

