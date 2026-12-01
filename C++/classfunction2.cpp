#include<iostream>
using namespace std;
class table{
	public:
		int num;
		void showtable(){
			cout<<"Enter the number";
			cin>>num;
			for(int i=1;i<=10;i++){
				cout<<num<<"x"<<i<<"="<<num*i<<endl;
			}
		}
};
int main(){
	table t1;
	t1.num;
	t1.showtable();
	return 0;
}
