#include<iostream>
using namespace std;
void reverse(int n){
	int l,rev=0;
	while(n!=0){
		l=n%10;
		rev=rev*10+l;
 		n=n/10;
	}
	cout<<"reverse no is::"<<rev;
	}
int main(){
	int n;
	cout<<"Enter the number::";
	cin>>n;
	reverse(n);
	return 0;
}  
