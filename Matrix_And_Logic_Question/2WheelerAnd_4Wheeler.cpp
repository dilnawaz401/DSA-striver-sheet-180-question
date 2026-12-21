#include<iostream>
using namespace std;

int main()
{
    int vehicles, wheels;
    int two, four;

    cout << "Enter total vehicles: ";
    cin >> vehicles;

    cout << "Enter total wheels: ";
    cin >> wheels;

    four = (wheels - 2 * vehicles) / 2;
    two = vehicles - four;

    if(wheels % 2 != 0 || four < 0 ||
       two < 0 || four > vehicles ||
       2 * two + 4 * four != wheels)
    {
        cout << "Invalid input";
    }
    else
    {
        cout << "Two Wheelers = " << two << endl;
        cout << "Four Wheelers = " << four << endl;
    }

    return 0;
}