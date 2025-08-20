#include <bits/stdc++.h>
using namespace std;

char ans[100001];
int l[26], cnt[26];
set<int> used;
priority_queue<tuple<int, int, int>> pq;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M;
    cin >> N >> M;
    fill(ans, ans + 100001, ' ');
    for (int i = 0; i < M; ++i)
    {
        char c;
        int a, b;
        cin >> c >> a >> b;
        pq.push({-b, a, (int)(c) - 'a'});
    }
    while (!pq.empty())
    {
        auto k = pq.top();
        pq.pop();
        int r = -get<0>(k), num = get<1>(k), c = get<2>(k);
        int kk = num - cnt[c];
        if (kk < 0)
        {
            cout << "-1\n";
            return 0;
        }
        int cur = l[c];
        while (cur + 1 <= r && kk > 0)
        {
            cur += 1;
            if (ans[cur] == ' ')
            {
                kk -= 1;
                ans[cur] = (char)('a' + c);
            }
        }
        if (kk > 0)
        {
            cout << "-1\n";
            return 0;
        }
        cnt[c] = num;
        l[c] = r;
    }
    for (int i = 0; i < 26; ++i)
        used.insert((char)('a' + i));
    for (int i = N; i >= 1; --i)
    {
        for (int j = 0; j < 26; ++j)
            if (l[j] == i)
                used.erase((char)('a' + j));
        if (ans[i] == ' ')
        {
            if (used.empty())
            {
                cout << "-1\n";
                return 0;
            }
            ans[i] = *used.begin();
        }
    }
    for (int i = 1; i <= N; ++i)
        cout << ans[i];
    cout << "\n";
}
