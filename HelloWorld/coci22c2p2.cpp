#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    long long a, b;
    cin >> a >> b;
    int ans = 0;
    vector<string> arr;
    if (a < b)
    {
        int cnt = 0;
        while (a > 0)
        {
            if (a % 2 == 1)
            {
                ans += 1;
                arr.push_back("B C C");
            }
            a /= 2;
            b += b;
            if (a == 0)
                break;
            ans += 1;
            arr.push_back("B B B");
        }
    }
    else
    {
        int cnt = 0;
        while (b > 0)
        {
            if (b % 2 == 1)
            {
                ans += 1;
                arr.push_back("A C C");
            }
            b /= 2;
            a += a;
            if (b == 0)
                break;
            ans += 1;
            arr.push_back("A A A");
        }
    }
    cout << ans << endl;
    for (string x : arr)
        cout << x << endl;
    cout << "C" << endl;
}