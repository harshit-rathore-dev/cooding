#include<iostream>
using namespace std;
int main(){
	int a,b;
	cout<<"Enter 2 numbers";
	cin>>a>>b;
	try{
		if(b!=0){
			float div=(float)a/b;
			if(div<0){
				cout<<" a/b = "<<div;
			}
			else{
				throw b;  
			}
		}
	}
	catch(int e){
		cout<<"Execption...... Division by zero";
	}
	catch(char st){
		cout<<"Execption...... Division is less than 1";
	}
	catch(...){
		cout<<"Execption....... Unknown";
	}
	return 0;
}
