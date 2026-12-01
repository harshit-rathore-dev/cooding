//static function
#include<iostream>
using namespace std;
class staticdemo{
	int code;
	static int count;
	public:
		staticdemo(){
			code=++count;
		}
		void showcode(){
			cout<<"\n \t Object number is :"<<code;
		}
		static void showcount(){
			cout<<"\n \t Count objects :"<<count;
		}
};
int staticdemo::count=0;
int main(){
	cout<<"Harshit Rathore(0832CS251117)";
	staticdemo s1,s2,s3;
	s1.showcount();
	s1.showcode();
	s2.showcount();
	s2.showcode();
	s3.showcount();
	s3.showcode();
	return 0;
}
