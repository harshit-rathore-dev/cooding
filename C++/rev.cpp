#include<iostream>
using namespace std;
int main(){
	int n;
	cout<<"Enter the number";
	cin>>n;
	int rev=0;
	int l;
	while(n!=0){
		l=n%10;
		rev=rev*10+l;
	    n=n/10;
    }
    cout<<rev;
	return 0;
}
