#include<iostream>
using namespace std;
int st[5] , top=-1 ;
int main(){
	 //push
	 st[++top]=10;
	 st[++top]=20;
	 st[++top]=30;
	 //display
	 cout<<"your stack is"<<endl;
	 for(int i=top;i>=0;i--){
	 	cout<<st[i]<<endl;
	 }
	 //pop
	 cout<<"pop "<<st[top--]<<"\n";
	 //display
	 cout<<"your stack"<<endl;
	 for(int i=top;i>=0;i--){
	 	cout<<st[i]<<endl;
	 }
	 return 0;
}
