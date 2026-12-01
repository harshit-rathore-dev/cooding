//single inheritamce
#include<iostream>
using namespace std;
class ad{
	public:a
		void display(){
			cout<<"base class called";
		}
};
class bd : public ad{
};
int main(){
	bd a1;
	a1.display();
	return 0;
}
