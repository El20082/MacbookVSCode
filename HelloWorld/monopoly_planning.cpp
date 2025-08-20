#include <bits/stdc++.h>
using namespace std;

int main()
{
    double arr[8][43];
    for (int i = 1; i <= 7; ++i)
    {
        for (int j = 1; j <= 42; ++j)
        {
            arr[i][j] = 0;
        }
    }
    arr[1][1] = 1 / 6;
    arr[1][2] = 1 / 6;
    arr[1][3] = 1 / 6;
    arr[1][4] = 1 / 6;
    arr[1][5] = 1 / 6;
    arr[1][6] = 1 / 6;
    for (int i = 2; i <= 7; ++i)
    {
        for (int j = 1; j <= 36; ++j)
        {
            for (int k = 1; k <= 6; ++k)
            {
                arr[i][j + k] += arr[i - 1][j] / 6;
            }
        }
    }
    cout << "here" << endl;
    for (int i = 1; i <= 7; ++i)
    {
        cout << "Round " << i << "\n";
        for (int j = 1; j <= 42; ++j)
        {
            cout << "roll " << j << " chance " << arr[i][j] << "\n";
        }
    }
}