#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    long N, M, S, F, L, R;
    cin >> N >> M >> S >> F >> L >> R;
    long cnt = -1;
    long hurdles[M + 1];
    long anscnt = 0;
    long ans[N + 1][M + 1];
    memset(ans, 0, sizeof(ans));
    for (int i = 1; i <= M; ++i)
    {
        cin >> hurdles[i];
        if (hurdles[i] == F)
            cnt = i;
    }
    if (((cnt == -1 && L == 0) || R == 0) && S == F)
    {
        cout << 0 << endl;
        for (int i = 1; i <= N; ++i)
        {
            for (int j = 1; j < M; ++j)
                cout << 0 << " ";
            cout << 0 << endl;
        }
        return 0;
    }
    if (cnt == -1 && S == F)
    {
        if (L <= (N - 1) * M)
        {
            long curc = 1, curr = 1;
            if (S == curc)
                curc += 1;
            while (L > 0)
            {
                ans[curc][curr] = 1;
                anscnt += 1;
                L--;
                curr += 1;
                if (curr > N)
                {
                    curc += 1;
                    if (curc == S)
                        curc += 1;
                    curr = 1;
                }
            }
            cout << anscnt << endl;
            for (int i = 1; i <= N; ++i)
            {
                for (int j = 1; j < M; ++j)
                {
                    cout << ans[i][j] << " ";
                }
                cout << ans[i][M] << endl;
            }
            return 0;
        }
    }
    if (cnt == -1)
    {
        cout << -1 << endl;
        return 0;
    }
    if (R == 0)
    {
        cout << -1 << endl;
        return 0;
    }
    if (N * M - (M - cnt) < L)
    {
        cout << -1 << endl;
        return 0;
    }
    L = max((long)1, L);
    long cur = S;
    for (int i = 1; i <= min(L - 1, cnt - 1); ++i)
    {
        ans[cur][i] = 1;
        cur = hurdles[i];
        anscnt += 1;
    }
    L -= min(L - 1, cnt - 1);
    ans[cur][cnt] = 1;
    anscnt += 1;
    L -= 1;
    cur = 1;
    long curm = 1;
    while (L > 0)
    {
        if (ans[cur][curm] == 0)
        {
            ans[cur][curm] = 1;
            anscnt += 1;
            L--;
        }
        curm += 1;
        if (curm > M)
        {
            cur += 1;
            curm = 1;
        }
    }
    cout << anscnt << endl;
    for (int i = 1; i <= N; ++i)
    {
        for (int j = 1; j < M; ++j)
        {
            cout << ans[i][j] << " ";
        }
        cout << ans[i][M] << endl;
    }
}