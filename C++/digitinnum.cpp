#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"enter the number::";
    cin>>n;
    int count=0;
    for(;n>0;n/10){
        count++;
        n=n/10;
    }
    cout<<"number of digits in the number is::"<<count;
    return 0;
}