#include<iostream>
using namespace std;
class age {
    int a; 
    public:
       age(int a) {

        if(a < 18) {
            cout << "you are Under 18" << endl;
        }
        else {
            cout << "you are 18+" << endl;
        }
       }

       void blood() {
        int a=a;
        if(a <= 18) {
            cout << "You are eligible for blood donation." << endl;
        }
        else {
            cout << "You are not eligible for blood donation." << endl;
        }
       }
};

int main() {
    int a;

    cout << "Enter age: ";
    cin >> a;

    age a1(a);   
    a1.blood();

    return 0;
}