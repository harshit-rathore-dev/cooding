#include<stdio.h>
int main(){
	int total_min,hours,minutes;
	printf("HARSHIT RATHORE \n 0832CS251117 \n SEM-3 CSE \n");
	printf("Enter the total minutes::");
	scanf("%d",&total_min);
	hours=total_min/60;
	minutes=total_min%60;
	printf("%d hours %d minutes",hours,minutes);
	return 0;
}
