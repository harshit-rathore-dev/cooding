#include <iostream>
using namespace std;
int main()
{
    int a, n, i;
    cout << "Enter the size of array: ";
    cin >> a;
    int x[a]; 
    cout << "Enter " << a << " elements: ";
    for (i=0;i<a;i++){
    	cin>>x[i];
	}
	
 cout << "Display array: ";
	for (i=0;i<a;i++){
	 cout << x[i] << " ";
	}
	return 0;
}
