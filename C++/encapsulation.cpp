#include<iostream>
using namespace std;
class student{
	private:
		int marks;
	public:
		void getmarks(int m){
			marks=m;
		}
		int showmarks(){
			return marks;
		}
};
int main(){
	student s;
	s.getmarks(85);
	cout<<s.showmarks();
	return 0;
}
