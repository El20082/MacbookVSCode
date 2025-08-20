#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    int order[N];
    int cnt[1000001];
    fill(cnt, cnt + 1000001, 0);
    int check_max = 0;
    for (int i = 0; i < N; ++i)
    {
        cin >> order[i];
        cnt[order[i]] += 1;
        check_max = max(check_max, order[i]);
    }
    int score[1000001];
    fill(score, score + 1000001, 0);
    for (int i = 1; i <= check_max / 2; ++i)
    {
        if (cnt[i] != 0)
        {
            for (int j = 2; j <= check_max / i; ++j)
            {
                score[i * j] += cnt[i];
            }
        }
    }
    for (int i = 0; i < N; ++i)
    {
        cout << score[order[i]] + cnt[order[i]] - 1 << "\n";
    }
}