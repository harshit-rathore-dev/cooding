#include <stdio.h>
#include <conio.h>
int main()
{
      int a,b,c;
      printf("enter the number a:-");
      scanf("%d",&a);
      printf("enter the number b:-");
      scanf("%d",&b);
      c=a;
      a=b;
      b=c;
      printf("the swapped number is a:- %d b:- %d",a,b);
      return 0;
}