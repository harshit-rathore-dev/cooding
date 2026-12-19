#include<iostream>
using namespace std;
//abstract class 
class shape{
	public:
		virtual void area()=0; //pure virtual function
};
//derived class
class Rectangle: public shape{
	public:
		void area(){
			int l,b;
			cout<<"Enter the length and breath::";
			cin>>l>>b;
			cout<<"Area of Rectangle is:: "<<l*b<<endl;
		}
};
class triangle: public shape{
	public:
		void area(){
			int b=10,h=30;
			cout<<"Area of triangle is :::"<<1.5*b*h;
		}
};
int main(){
	Rectangle R1;
	R1.area();
	triangle r1;
	r1.area();
	return 0;
}
