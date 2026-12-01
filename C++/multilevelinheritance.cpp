//multi level inheritamce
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
			cout<<"second base class called \n";
		}
};
class c : public b{
	public:
		void display2(){
			cout<<"Derived class called"<<"\n";
		}
};
int main(){
	c a1;
	a1.display();
	a1.display0();
	a1.display2();
	return 0;
}
