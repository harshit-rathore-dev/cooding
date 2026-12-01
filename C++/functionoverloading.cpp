#include<iostream>
using namespace std;
int display(){
	cout<<"display fun";
}
int display(int a){
	cout<< a;
}
int display(int a,int b){
	cout<< a+b;
}
int main(){
	int a,b;
	cout<<"Enter two numbers";
	cin>>a>>b;
	display();
	display(a);
	display(a,b);
	return 0;
}
