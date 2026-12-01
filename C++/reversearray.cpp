#include <iostream>
using namespace std;
int main()
{
	int x[5];
	cout<<"enter the elements";
	for(int i=0;i<5;i++){
		cin>>x[i];
	}
	cout<<"array is";
	for (int i=0;i<5;i++){
	cout<< x[i]<< " ";
}
    for (int i=0;i<5/2;i++) {
    	int temp= x[i];
		x[i]=x[5-i-1];
    	x[5-i-1]=temp;
	}
cout<<"\n reverse array is::";
for (int i=0;i<5;i++){
	    cout << x[i]<< " ";
}
	return 0;
}
