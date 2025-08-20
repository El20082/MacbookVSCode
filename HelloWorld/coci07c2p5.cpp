#include <bits/stdc++.h>
using namespace std;

int sums[10001], ans[10001];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    long long tot = 0;
    for (int i = 1; i <= N; ++i)
    {
        cin >> sums[i];
        tot += sums[i];
    }
    tot /= 3;
    if (N % 3 == 1)
    {
        int cnt = 0, lst = 2, cur = N - 2;
        for (int i = 2; i <= N; i += 3)
            cnt += sums[i];
        ans[1] = tot - cnt;
        for (int i = 4; i <= N; i += 3)
        {
            cnt -= sums[lst];
            lst += 3;
            cur = (cur + 3) % N;
            cnt += sums[cur];
            ans[i] = tot - cnt;
        }
        cnt = 0, lst = 3, cur = N - 1;
        for (int i = 3; i <= N; i += 3)
            cnt += sums[i];
        ans[2] = tot - cnt;
        for (int i = 5; i <= N; i += 3)
        {
            cnt -= sums[lst];
            lst += 3;
            cur = (cur + 3) % N;
            cnt += sums[cur];
            ans[i] = tot - cnt;
        }
        cnt = 0, lst = 4, cur = N;
        for (int i = 4; i <= N; i += 3)
            cnt += sums[i];
        ans[3] = tot - cnt;
        for (int i = 6; i <= N; i += 3)
        {
            cnt -= sums[lst];
            lst += 3;
            cur = (cur + 3) % N;
            cnt += sums[cur];
            ans[i] = tot - cnt;
        }
    }
    else if (N % 3 == 2)
    {
        int cnt = 0, lst = 1;
        for (int i = 1; i <= N; i += 3)
            cnt += sums[i];
        ans[1] = cnt - tot;
        for (int i = 4; i <= N; i += 3)
        {
            cnt -= sums[lst];
            cnt += sums[lst + 1];
            lst += 3;
            ans[i] = cnt - tot;
        }
        cnt = 0, lst = 2;
        for (int i = 2; i <= N; i += 3)
            cnt += sums[i];
        ans[2] = cnt - tot;
        for (int i = 5; i <= N; i += 3)
        {
            cnt -= sums[lst];
            cnt += sums[lst + 1];
            lst += 3;
            ans[i] = cnt - tot;
        }
        cnt = sums[1], lst = 3;
        for (int i = 3; i <= N; i += 3)
            cnt += sums[i];
        ans[3] = cnt - tot;
        for (int i = 6; i <= N; i += 3)
        {
            cnt -= sums[lst];
            cnt += sums[lst + 1];
            lst += 3;
            ans[i] = cnt - tot;
        }
    }
    else
    {
        int ap = 1, bp = 1;
        for (int i = 1; i < N / 3; ++i)
        {
            ans[i * 3 + 1] = ans[(i - 1) * 3 + 1] + sums[(i - 1) * 3 + 2] - sums[(i - 1) * 3 + 1];
            ap = min(ap, ans[i * 3 + 1]);
        }
        for (int i = 1; i < N / 3; ++i)
        {
            ans[i * 3 + 2] = ans[(i - 1) * 3 + 2] + sums[i * 3] - sums[(i - 1) * 3 + 2];
            bp = min(ap, ans[i * 3 + 2]);
        }
        if (ap == 1)
            ap = 0;
        else
            ap = abs(ap) + 1;
        if (bp == 1)
            bp = 0;
        else
            bp = abs(bp) + 1;

        for (int i = 1; i <= N / 3; ++i)
        {
            ans[i * 3 - 1] += bp + 1;
            ans[i * 3 - 2] += ap + 1;
            ans[i * 3] = sums[(i - 1) * 3 + 1] - ans[i * 3 - 1] - ans[i * 3 - 2];
        }
    }
    for (int i = 2; i <= N; ++i)
        cout << ans[i] << "\n";
    cout << ans[1] << "\n";
}