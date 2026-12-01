#include<stdio.h>
void largest(int a,int b,int c){
	if(a>b && a>c){
		printf("%d is greater:",a);
	}
	else if (b>a && b>c){
		printf("%d is greater::",b);
	}
	else{
		printf("%d is greater::",c);
	}
}
int main(){
	int a,b,c;
	printf("HARSHIT RATHORE \n 0832CS251117 \n SEM-3 CSE \n");
	printf("Enter any three number::");
	scanf("%d %d %d",&a,&b,&c);
	largest(a,b,c);
	return 0;
}
