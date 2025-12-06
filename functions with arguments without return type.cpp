#include<stdio.h>
void addition(int,int);
main()
{
	int a,b ;
	printf("enter 2  numbers ");
	scanf("%d%d",&a,&b);
	addition(a,b);  //actual argument
}
void addition(int x,int y)   //formal argument 
{
	int c;
	c = x+y;
	printf("the result is %d",c);
}
