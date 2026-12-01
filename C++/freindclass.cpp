#include<iostream>
using namespace std;
class student{
	private:
		int marks;
	public:
		student(){
			marks=20;
		}
	friend class teacher;
};
class teacher{
	public:
		void display(student s){
			cout<<s.marks;
		}
};
int main(){
	student s;
	teacher t;
	t.display(s);
	return 0;
}

