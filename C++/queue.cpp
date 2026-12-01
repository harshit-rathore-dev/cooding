#include<iostream>
using namespace std;
int q[5], rear=-1, front=0;
int main(){
	//enqueue
	q[++rear]=10;
	q[++rear]=20;
	q[++rear]=30;
	//display
	cout<<"Queue is "<<endl;
	for(int i=front;i<=rear;i++){
		cout<<q[i]<<endl;
	}
	//dequeue
	cout<<"\n deleate::"<<q[front++]<<endl;
	//display
	cout<<"queue"<<endl;
	for(int i=front;i<=rear;i++){
		cout<<q[i]<<endl;
	}
	return 0;
}
