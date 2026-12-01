#include<iostream>
using namespace std;
int main()
{
	int n;
	cout<<"Enter the size of array::: ";
	cin>>n;
	int arr[n];
	int i;
	while (true) {
		cout<<"1. insert number in array::\n";
		cout<<"2. Display array::\n";
		cout<<"3. sum of array::\n";
		cout<<"4. reverse of array::\n";
		cout<<"5. Exit\n";
		int ch;
		cout<<"Enter the choice::1-5::";
		cin>>ch;
		if(ch==1){
			cout<<"Enter "<<n<<" numbers:\n";
			for(i=0;i<n;i++){
				cin>>arr[i];
			}
		}
		else if(ch==2){
			cout<<"Your array is:: \n";
			for(i=0;i<n;i++){
				cout<<arr[i]<<" ";
			}
			cout<<"\n";
		}
		else if(ch==3){
			int sum=0;
			for(i=0;i<n;i++){
				sum+=arr[i];
			}
			cout<<"Sum of array is::"<<sum<<"\n";
		}
		else if(ch==4){
			int temp;
			for (i=0;i<n/2;i++){
				temp=arr[i];
				arr[i]=arr[n-1-i];
				arr[n-1-i]=temp;
			}
			cout<<"reverse array is \n";
			for(i=0;i<n;i++){
				cout<<arr[i]<<" ";
			}
			cout<<"\n";
		}
		else{
			break;
		}
	}
	return 0;
}
