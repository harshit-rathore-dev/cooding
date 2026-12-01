#include<iostream>
using namespace std;
int main(){
	int n=1004 ,place=1,ans=0,l;
	cout<<"original number "<<n<<endl;
    while(n>0){
    	l=n%10;
    	if(l==0){
    		l=5;
    	}
    	ans=ans+l*place;
    	place=place*10;
    	n=n/10;
		}
		cout<<"changed number:: "<<ans;
	return 0;
}
