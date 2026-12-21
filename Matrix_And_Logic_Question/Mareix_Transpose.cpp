#include <iostream>
using namespace std;

int main()
{
    int n[3][3], i, j;

    cout << "Enter Matrix Elements:" << endl;

    // Taking input
    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
        {
            cout << "Enter element [" << i << "][" << j << "]: ";
            cin >> n[i][j];
        }
    }

    cout << "Transpose of Matrix:" << endl;

    // Printing transpose
    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
        {
            cout << n[j][i] << " ";
        }

        cout << endl;
    }

    return 0;
}



// 2nd code  by taking other variable



#include <iostream>
using namespace std;

int main()
{
    int n[3][3], transpose[3][3], i, j;

    cout << "Enter Matrix Elements:" << endl;

    // Taking input
    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
        {
            cin >> n[i][j];
        }
    }

    // Display original matrix
    cout << "Original Matrix:" << endl;

    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
        {
            cout << n[i][j] << " ";
        }
        cout << endl;
    }

    // Transpose logic
    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
        {
            transpose[j][i] = n[i][j];
        }
    }

    // Display transpose
    cout << "Transpose Matrix:" << endl;

    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
        {
            cout << transpose[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}