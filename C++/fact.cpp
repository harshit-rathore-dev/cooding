#include <iostream >
using namespace std;
int fact(int n){
    int fact=1;
    for(int i=1;i<=n;i++){
        fact*=i;
    }
    return fact;
}
int main(){
	int n;
	cout<<"Enter the number::";
	cin>>n;
	cout<<"Factorial of "<<n<<" number is "<<fact(n);
	return 0; 
}
