#include<iostream>
using namespace std;
class ncheak{
	public:
		int num;
		void numcheak(int num){
			if (num>0){
				cout<<"Positive";
			}
			else{
				cout<<"Negative";
			}
		}
};
int main(){
	int n;
	cout<<"enter the number::";
	cin>>n;
	ncheak n1;
	n1.num=n;
	n1.numcheak(n1.num);
	return 0;
}
