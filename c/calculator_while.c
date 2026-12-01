#include<stdio.h>
int main()
{
    float a,b,c;
    int ch;
    int flag=1;
    while(flag) {
        printf("\n 1. Addition.");
        printf("\n 2. Subtraction.");
        printf("\n 3. Multiplication.");
        printf("\n 4. Division.");
        printf("\n 5. Break.");
        printf("Enter the your choice 1-5:::");
        scanf("%d",&ch);
        switch (ch)
        {
        case 1:
        printf("Enter any two numbers: ");
        scanf("%f %f",&a,&b);
        c=a+b;
        printf ("\n Sum is:: %f \n", c);
        break;
        case 2:
        printf("Enter any two numbers: ");
        scanf("%f %f",&a,&b);
        c=a-b;
        printf ("\n diff is:: %f \n", c);
        break;
        case 3:
        printf("Enter any two numbers: ");
        scanf("%f %f",&a,&b);
        c=a*b;
        printf ("\n multiplication is:: %f \n", c);
        break;
        case 4:
        printf("Enter any two numbers: ");
        scanf("%f %f",&a,&b);
        c=a/b;
        printf ("\n div. is:: %f \n", c);
        break;
        case 5:
        flag=0 \n;
        break;
        default:
        printf("Enter valid choice!!!!");
        }
        }
    return 0 ;
    
}