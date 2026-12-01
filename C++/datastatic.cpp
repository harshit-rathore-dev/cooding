#include<iostream>
using namespace std;
class student{
		static int count;
		public:
			student()
			{
				count++;
			}
			void display(){
				cout<<"number of object created = "<<count<<endl;
			}
};
int student::count=0;
int main(){
	student s1,s2;
	s1.display();
	return 0;
}
