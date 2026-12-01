#include<iostream>
using namespace std;
int main(){
	int n;
	cout<<"Enter the  size of array";
	cin>>n;
	int arr[n];
	cout<<"enter the "<<n<<" element in array";
	for(int i=0;i<n;i++){
		cin>>arr[i];
	} 
	//linear search
	int b;
	cout<<"enter the number to be searched"<<endl;
	cin>>b;
	for(int i=0;i<n;i++){
		if(arr[i]==b){
			cout<<"number searched at index "<<i<<endl;
		}
	}
	return 0;
}
