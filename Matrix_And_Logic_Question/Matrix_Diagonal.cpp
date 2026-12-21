#include<iostream>
using namespace std;

int main()
{
    int i, j, s = 0;
    int ar[3][3];

    cout << "Enter array elements:";

    // Input matrix
    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
        {
            cin >> ar[i][j];
        }
    }

    // Calculate diagonal sum
    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
        {
            if(i == j || i + j == 2)
            {
                s = s + ar[i][j];
            }
        }
    }

    cout << "Diagonal sum = " << s;

    return 0;
}