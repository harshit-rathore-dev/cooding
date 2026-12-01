#include<iostream>
using namespace std;
class student{
	private:
		int data;
	public:
		student(){
			data=20;
		}
	friend void display(student s);
};
void display(student s){
	cout<<s.data;
}
int main(){
	student s;
	display(s);
	return 0;
}

