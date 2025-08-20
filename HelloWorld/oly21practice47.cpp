#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    string A, B;
    cin >> A >> B;
    if (A.length() != B.length() && A.length() != B.length() + 1)
    {
        cout << "No\n";
        return 0;
    }
    bool used = false;
    for (int i = 0; i < A.length(); ++i)
    {
        if (A[i] != B[i] && !used)
        {
            used = true;
            i += 1;
        }
        if (used && A[i] != B[i - 1])
        {
            cout << "No\n";
            return 0;
        }
    }
    cout << "Yes\n";
}