#include <iostream>
using namespace std;
int main()
{
	int x[5],a[5],i;
	cout<<"enter element::";
	for (i=0;i<5;i++){
		cin>>x[i];
	}
	cout<<"enter the element::";
	for (i=0;i<5;i++){
		cin>>a[i];
	}
	int sum=0;
	for (i=0;i<5;i++){
		sum= x[i]+a[i];
	}
	cout<<"sum is"<<sum;
	return 0;
}
