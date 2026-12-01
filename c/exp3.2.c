#include <stdio.h>

int main() {
    int a, b, c;
    printf("HARSHIT RATHORE \n 0832CS251117 \n SEM-3 CSE \n");
    printf("Enter three integers: ");
    scanf("%d %d %d", &a, &b, &c);

    if (a >= b && a >= c) {
        printf("Largest number = %d", a);
    }
    else if (b >= a && b >= c) {
        printf("Largest number = %d", b);
    }
    else {
        printf("Largest number = %d", c);
    }

    return 0;
}
