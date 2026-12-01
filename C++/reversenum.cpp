#include<iostream>
using namespace std;
int main()
{
    int n;
    cout << "Enter the number::";
    cin >> n;
    int r=0;
    for(;  n>0;n=n/10){
        r=(r*10)+(n%10);
    }
    cout<<"reverse of number is::"<<r;
    return 0;
}