#include<stdio.h>
int main(){
	int m1,m2,m3;
	float percentage,total;
	printf("HARSHIT RATHORE \n 0832CS251117 \n SEM-3 CSE \n");
	printf("Enter marks of maths/english/science::");
	scanf("%d %d %d",&m1,&m2,&m3);
	total=m1+m2+m3;
	percentage=(total/300)*100;
	printf("Total is:: %.2f \n",total);
	printf("percentage:: %.2f",percentage);
	return 0;
}
