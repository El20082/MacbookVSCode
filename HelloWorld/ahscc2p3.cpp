#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    if (N == 1)
    {
        cout << 0 << "\n";
        return 0;
    }
    int last = -100;
    bool used = false, greater = false;
    int unset = 0;
    for (int i = 1; i <= N; ++i)
    {
        int cur;
        cin >> cur;
        if (i == 1)
        {
            last = cur;
            continue;
        }
        if (unset >= 0)
        {
            if (last != cur)
            {
                if (last > cur)
                    greater = true;
                else if (last < cur)
                    greater = false;
                unset = -1;
            }
            else
            {
                used = true;
                unset += 1;
                if (unset > 2)
                {
                    cout << -1 << "\n";
                    return 0;
                }
            }
        }
        else
        {
            greater = !greater;
            if (greater)
            {
                if (last == cur)
                {
                    if (!used)
                    {
                        used = true;
                        cur -= 1;
                    }
                    else
                    {
                        cout << -1 << "\n";
                        return 0;
                    }
                }
                else if (last < cur)
                {
                    cout << -1 << "\n";
                    return 0;
                }
            }
            else
            {
                if (last == cur)
                {
                    if (!used)
                    {
                        used = true;
                        cur += 1;
                    }
                    else
                    {
                        cout << -1 << "\n";
                        return 0;
                    }
                }
                else if (last > cur)
                {
                    cout << -1 << "\n";
                    return 0;
                }
            }
        }
        last = cur;
    }
    if (used)
        cout << 1 << "\n";
    else
        cout << 0 << "\n";
}