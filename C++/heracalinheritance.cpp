//hariracal inheritamce
#include<iostream>
using namespace std;
class a{
	public:
		void display(){
			cout<<"base class called"<<endl;
		}
};
class b: public a{
	public:
		void display0(){
			cout<<" derived class called \n";
		}
};
class c : public a{
	public:
		void display2(){
			cout<<"second derived class called"<<"\n";
		}
};
int main(){
	b a1;
	a1.display();
	a1.display0();
	c a2;
	a2.display2();
	return 0;
}
