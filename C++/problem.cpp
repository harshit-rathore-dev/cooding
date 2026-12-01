#include<iostream>
using namespace std;
int main(){
	int nums[9]={-2,1,-3,4,1,2,1,-5,4};
	cout<<"array is::: \n";
	for(int i=0;i<9;i++){
		cout<<nums[i]<<" ";
		}
	int maxsum=0;
	int current=0;
	cout<<"\n Subarray is ::\n";
	for (int i=0;i<9;i++){
		 current+=nums[i];
		 if(current>maxsum){
		 	maxsum=current;
		 	cout<<nums[i]<<" ";
		 }
		 if(current<0){
		 	current=0;
		 }
	}
	cout<<"\n Sum is::"<<maxsum ;
	return 0;
}
