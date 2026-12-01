#include<iostream>
using namespace std;
int main()
{
    int num;
    cout<<"enter the number:::";
    cin>>num;
    int rev=0;
    int ori=num;
    for(;num>0;num=num/10){
        rev=(rev*10)+(num%10);
    }
    if (rev==ori){
        cout<<"number is panlidrom";
    }
    else{
        cout<<"number is not palidrome";
    }
    
    return 0;
}