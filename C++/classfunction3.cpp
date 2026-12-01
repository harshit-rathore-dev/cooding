#include<iostream>
using namespace std;
class cnum{
	public:
		int cheakknum(int num){
			if(num%2==0){
				return 1;
			}
			else{
				return 0;
			}
		}
};
int main(){
	int n;
	cout<<"enter the number";
	cin>>n;
	cnum c1;
	c1.cheakknum(n);
	int result= c1.cheakknum(n);
	if (result==1){
		cout<<"even";
	}
	else{
		cout<<"odd";
	}
	return 0;
}
