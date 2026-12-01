#include <iostream>
using namespace std;
class getnum{
	public:
		int num;
		int getnumber(int num){
			cout<<"Enter the Number";
			cin>>num;
			if (num>10){
				return 1;
			}
			else{
				return 0;
			}
		}
};
int main(){
	getnum n1;
	int result = n1.getnumber(n1.num);
	if (result == 1){
		cout<<"Number is greater than 10";
	}
	else{
		cout<<"Number is less than or equal to 10";
	}
	return 0;
}
