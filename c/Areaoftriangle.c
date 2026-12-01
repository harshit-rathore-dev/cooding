#include <stdio.h>
int main()
{
    float a,b,h,area;
    printf("Enter length of the triangle:-");
    scanf("%f", &a);
    printf("Enter Base of triangle:-");
    scanf("%f", &b);
    printf("Enter height");
    scanf("%f", &h);
    area=(0.5f*b*h);
    printf("the area of the triangle is:- %f",area);
    return 0;
}