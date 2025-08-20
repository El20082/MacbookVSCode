#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, K;
    cin >> N >> K;
    string s;
    cin >> s;
    int cur = -1, cnt = 1;
    long long ans = 0;
    bool poss = false;
    for (int i = 0; i < N; ++i)
    {
        if (s[i] == '1')
        {
            if (cur == -1)
            {
                cur = 1;
                if (cnt >= 2)
                    poss = true;
            }
            else
                cur += 1;
        }
        else if (cur != -1)
        {
            if (cur % 2 == 1)
            {
                ans += cur;
                poss = true;
            }
            else
            {
                if (K > 0)
                {
                    ans += cur - 1;
                    K -= 1;
                    poss = true;
                }
                else
                    ans += cur + 2;
            }
            cur = -1;
            cnt = 1;
        }
        else
            cnt++;
    }
    if (cur != -1)
    {
        if (cur % 2 == 1)
        {
            ans += cur;
            poss = true;
        }
        else
        {
            if (K > 0)
            {
                ans += cur - 1;
                K -= 1;
                poss = true;
            }
            else
                ans += cur + 2;
        }
    }
    if (poss || s[0] == '0' || s[N - 1] == '0')
        cout << max((long long)0, ans - K) << "\n";
    else if (N >= 4 && ans == N + 2)
    {
        cout << N + 2 << "\n";
    }
    else
        cout << -1 << "\n";
}