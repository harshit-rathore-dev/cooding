#include <iostream>
using namespace std;

int main() {
    float costPrice, sellingPrice, amount;
    cout << "Enter the cost price: ";
    cin >> costPrice;

    cout << "Enter the selling price: ";
    cin >> sellingPrice;
    if (sellingPrice > costPrice) {
        amount = sellingPrice - costPrice;
        cout << "Profit: " << amount << endl;
    } else if (costPrice > sellingPrice) {
        amount = costPrice - sellingPrice;
        cout << "Loss: " << amount << endl;
    } else {
        cout << "No profit, no loss." << endl;
    }

    return 0;
}