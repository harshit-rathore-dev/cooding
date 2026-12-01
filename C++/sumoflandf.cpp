#include<iostream>
using namespace std;
int main()
{
    int n,f,l,sum=0;
    cout << "Enter the number::";
    cin >> n;
    l=n%10;
    for(;n>=10;n/10){
        n=n/10;
    }
    f=n;
    sum=f+l;
    cout << "Sum of first and last digit is::" << sum;
    return 0;
}