#include <iostream>
using namespace std;
int main()
{
    int physics, chemistry, biology, mathematics, computer;
    float total_marks, percentage;
    cout <<"Enter marks for Physics: ";
    cin >> physics;

    cout << "Enter marks for Chemistry: ";
    cin >> chemistry;

    cout<<"Enter marks for Biology: ";
    cin>>biology;

    cout<<"Enter marks for Mathematics: ";
    cin>>mathematics;

    cout<<"Enter marks for Computer: ";
    cin>>computer;
    total_marks = physics + chemistry + biology + mathematics + computer;
    percentage = (total_marks / 500.0) * 100;
    cout << "\n Percentage = " << percentage << " \n";
    if (percentage >= 90) {
        cout << "Grade A \n";
    } else if (percentage >= 80) {
        cout << "Grade B \n";
    } else if (percentage >= 70) {
        cout << "Grade C\n";
    } else if (percentage >= 60) {
        cout << "Grade D \n";
    } else if (percentage >= 40) {
        cout << "Grade E \n";
    } else {
        cout << "Grade F  6\n";
    }

    return 0;
}