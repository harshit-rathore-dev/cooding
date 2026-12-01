#include <stdio.h>
int main() 
{
    int i, n;
    printf("Enter the number up to which you wanted: ");
    scanf("%d", &n);
    printf("Odd numbers from 1 to %d are: \n", n);
    for (i = 1; i <= n; i++) {
        if (i % 2 != 0) {
            printf("%d\n", i);
        }
    }
    return 0;
}