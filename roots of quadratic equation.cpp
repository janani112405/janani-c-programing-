//roots of quadratic equations 
#include<stdio.h>
#include<math.h>
main()
{
	float a,b,c,discriminent,root1,root2,real,imaginary;
	printf("enter the a,b,c values");
	scanf("%f%f%f",&a,&b,&c);
	discriminent=((b*b)-(4*a*c));
	if(discriminent>0)
	{
		root1=((-b)+sqrt(discriminent))/(2*a);
		root2=((-b)-sqrt(discriminent))/(2*a);
		printf("%f\t%f",root1,root2);
	}
	else if (discriminent==0)
	{
		root1=(-b)/(2*a);
		root2=(-b)/(2*a);
		printf("%f\t%f",root1,root2);
	}
	else
	{
		real=(-b)/(2*a);
		imaginary=(sqrt(discriminent))/(2*a);
		printf("root1 is %f+i%f\n,root2 is %f-i%f",real,imaginary,real,imaginary);
	}
				
}
