#include<stdio.h>
int main(){
	int n,i,count=0;
	printf("HARSHIT RATHORE \n 0832CS251117 \n SEM-3 CSE \n");
	printf("Enter the number::");
	scanf("%d",&n);
	for(i=2;i<n;i++){
		if(n%i==0){
			count++;
		}
	}
	if(n>1 && count==0){
		printf("%d is an Prime Number",n);
	}
	else{
		printf("%d is not an Prime number",n);
	}
	return 0;
}
