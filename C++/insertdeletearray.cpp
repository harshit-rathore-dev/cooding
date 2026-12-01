#include<iostream>
using namespace std;
int main(){
	int arr[100],n,choice,pos,value;
	cout<<"Enter number of elements::";
	cin>>n;
	cout<<"Enter "<<n<<" element :\n";
	for(int i=0;i<n;i++){
		cin>>arr[i];
	}
	cout<<"\n 1.Insertion \n 2.Deletion \n Enter the choice:";
	cin>>choice;
	if (choice==1){
		//insertion 
		cout<<"Enter podition for insertion(1 to"<<n-1<<"):";
		cin>>pos;
		cout<<"Enter value to insert:";
		cin>>value;
		
		//shift element to right
		for(int i=n;i>=pos;i--){
			arr[i]=arr[i-1];
		}
		arr[pos-1]=value;
		n++;
		cout<<"Array after insertion:: \n";
		for(int i=0;i<n;i++){
			cout<<arr[i]<<" ";
		}
	}
	else if(choice==2){
		//deletion
		cout<<"Enter position for delete(1 to"<<n<<"):";
		cin>>pos;
		//shift element to left
		for(int i=pos-1;i<n-1;i++){
			arr[i]=arr[i+1];
		}
		n--;
		cout<<"Array after Deletion:: \n";
		for(int i=0;i<n;i++){
			cout<<arr[i]<<" ";
		}
	}
	else{
			cout<<"Invalid Choice!!";
		}
	return 0;
}
