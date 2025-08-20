#include <bits/stdc++.h>
using namespace std;

int main()
{
    srand(time(0));
    cout << 10 << "\n";
    for (int i = 0; i < 10; ++i)
    {
        cout << rand() % 5 + 1 << " ";
    }
    cout << "\n";
}