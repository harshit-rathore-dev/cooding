#include <iostream>
using namespace std;

int main() 
{
    int x[5],i;
    cout<<"enter value";
    for (int i = 0; i <5; i++) {
        cin>>x[i]; 
    }
    cout<<" display array";
    for (int i = 0; i <5; i++) {
        cout<<x[i]; 
    }
    return 0;
}