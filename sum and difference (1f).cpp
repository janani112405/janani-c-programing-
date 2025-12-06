// sum and difference of two numbers by considering two integers and two floating point numbers//
#include<stdio.h>;
main()
{
	int p,q;
	float a,b;
	printf("enter two imtegers");
	scanf("%d%d",&p,&q);
	printf("enter the floating point numbers");
	scanf("%f%f",&a,&b);
	printf("the sum of two numbers is %d\n",p+q);
	printf("the difference of two integers is %d\n",p-q);
	printf("the sum of two floating point numbers is %f\n",a+b);
	printf("the difference of two floating point numbers is %f",a-b);
}
