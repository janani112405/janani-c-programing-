// how to take a chaaracter , a string ,  and a sentance as inout in c //
#include<stdio.h>
main()
{
   char ch;
   char s[50];
   char sen[100];
   printf("enter a charecter");
   scanf("/n");
   scanf("%c",&ch);
   printf("enter a string");
   scanf("/n");
   scanf("%s",&s);
   printf("enter a sentance");
   scanf("%[^\n]%*c",&sen);
   printf("the charecter is %c\n",ch);
   printf("the string is %s\n",s);
   printf("the sentance is %[^\n]*c",sen);
   printf(sen);
}
