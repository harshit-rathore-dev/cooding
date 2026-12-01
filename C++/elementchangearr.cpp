#include<iostream>
using namespace std;
int main(){
	int arr[5]={1,2,3,4,5};
	cout<<"original array is:: \n";
	for(int i=0;i<5;i++){
		cout<<arr[i]<<" ";
	}
	//SHUFFLE ELEMENTS
	for(int i=0;i<5;i++){
			if(arr[i]==2){
				arr[i]=4;
			}
			else if(arr[i]==4){
				arr[i]=2;
			}
			}
	cout<<"shuffle array is \n";
	for(int i=0;i<5;i++){
		cout<<arr[i]<<" ";
	}
	return 0;
}
