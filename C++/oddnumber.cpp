#include <iostream>
using namespace std;

int main() 
{
    int i, n;
    cout << "Enter the number up to which you wanted: ";
    cin >> n;
    cout << "Odd numbers from 1 to " << n << " are: \n";
    for (i = 1; i <= n; i++) {
        if (i % 2 != 0) {
            cout << i << endl;
        }
    }
    return 0;
}