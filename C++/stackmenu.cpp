#include<iostream>
using namespace std;
int main(){
	int size,top=-1,ch,x;
	cout<<"Enter the size of stack::";
	cin>>size;
	int stack[size];
	do{
		cout<<"\n ----------STACK MENU-------- \n 1.Push \n 2.Pop \n 3.Display \n 4.Peek \n 5.exit \n";
		cout<<"Enter the choice::";
		cin>>ch;
		if(ch==1){
			if(top!=size-1){
				cout<<"Enter the element::";
				cin>>x;
				top++;
				stack[top]=x;
				cout<<x<<" Pushed";
			}
			else{
				cout<<"Stack Overflow!!! \n";
			}
		}
		else if(ch==2){
			if(top!=1){
				cout<<stack[top]<<" popped \n";
				top--;
			}
			else{
				cout<<"Stcak underflow!!! \n";
			}
		}
		else if(ch==3){
			if(top!=-1){
				cout<<"Stack is \n";
				for(int i=top;i>=0;i--){
					cout<<stack[i]<<endl;
				}
			}
			else{
				cout<<"Empty Stack";
			}
		}
		else if(ch==4){
			if(top!=-1){
				cout<<stack[top]<<" peek value";
			}
			else{
				cout<<"Stack Emptyt!!! \n";
			}
		}
		else if(ch==5){
			cout<<"Exiting \n";
		}
		else{
			cout<<"Invalid choice \n";
		}
	}
	while(ch!=5);
    return 0;
}
