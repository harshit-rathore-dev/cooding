#include <stdio.h>
int main() 
{
    int n, i, range;
    printf("HARSHIT RATHORE \n 0832CS251117 \n SEM-3 CSE \n");
    printf("Enter the number for which you want the table: ");
    scanf("%d", &n);
    printf("\nMultiplication table of %d
	:\n", n);
    printf("-----------------------------------\n");
    for (i = 1; i <= 10; ++i) {
        printf("%d * %d = %d\n", n, i, n * i);
    }
    return 0;
}
