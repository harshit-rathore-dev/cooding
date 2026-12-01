#include<iostream>
using namespace std;
class bank{
	public:
		int balance;
		static float intrest;
		
};
float bank :: intrest=6.5;
int main(){
	bank b1 , b2 ;
	b1.balance=10000;
	b2.balance=50000;
	cout<<b1.balance<<"\n";
	cout<<b2.balance<<"\n";
	cout<<bank::intrest;
	return 0;
}
