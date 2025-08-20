#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    int psa[N + 1];
    psa[0] = 0;
    string s;
    cin >> s;
    int cnt = 0;
    for (int i = 1; i <= N; ++i)
    {
        psa[i] = psa[i - 1];
        if (s[i - 1] == 'Y')
        {
            psa[i] += 1;
            cnt += 1;
        }
    }
    int plus = 0;
    if (cnt > N / 2)
    {
        cout << "YES"
             << "\n";
        return 0;
    }
    while (psa[cnt] + plus < cnt)
    {
        if (cnt > N / 2)
        {
            cout << "YES"
                 << "\n";
            return 0;
        }
        int prevp = plus, prevc = cnt;
        plus += prevc - psa[prevc] - prevp;
        cnt += prevc - psa[prevc] - prevp;
        cout << plus << " " << cnt << endl;
    }
    if (cnt > N / 2)
    {
        cout << "YES"
             << "\n";
        return 0;
    }
    cout << "NO"
         << "\n";
}