#include <bits/stdc++.h>
using namespace std;

int main()
{
    cout << 100 << endl;
    for (int i = 1; i <= 98; ++i)
        cout << 1 << " ";
    cout << 1 << endl;
    for (int i = 98; i >= 1; --i)
    {
        if (i % 2 == 0)
        {
            cout << 1;
            for (int j = 1; j < i; ++j)
                cout << " " << 100;
            cout << endl;
        }
        else
        {
            if (i < 3)
                cout << 100 << endl;
            else
            {
                cout << 100 << " " << 100 << " " << 1;
                for (int j = 1; j <= i - 3; ++j)
                    cout << " " << 100;
                cout << endl;
            }
        }
    }
}