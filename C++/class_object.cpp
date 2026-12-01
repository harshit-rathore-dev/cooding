#include <iostream>
using namespace std;
class addition{
    private:
    int x,int y,int z;
    public:
    read();
    int add(x,y);
    display();
}
addition::read(){
    cout<<"Enter the numbers::";
    cin >> x,y
}
int addition::add(int x,int y){
    z=x+y;
    return z;
}
addition::display(){
    cout<<"\n addition is:::"<<add();
}
int main()
{
    addition A1;
    A1.read();
    A1.display();
    return 0;
}