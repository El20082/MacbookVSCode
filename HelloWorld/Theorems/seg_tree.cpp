#include <bits/stdc++.h>
using namespace std;

int main()
{
    int N, M;
    cin >> N >> M;
    int arr[N];
    int gsize = sqrt(N);
    int groups[gsize + 1];
    for (int i = 0; i <= gsize; ++i)
        groups[i] = 1000000;
    for (int i = 0; i < N; ++i)
    {
        int nxt;
        cin >> nxt;
        arr[i] = nxt;
        groups[i / gsize] = min(groups[i / gsize], nxt);
    }
    for (int i = 0; i < M; ++i)
    {
        string cmd;
        cin >> cmd;
        if (cmd == "Q")
        {
            int L, R;
            cin >> L >> R;
            int ans = 1000000;
            while (L <= R)
            {
                if (L % gsize == 0 && L + gsize - 1 <= R)
                {
                    ans = min(groups[L / gsize], ans);
                    L += gsize;
                }
                else
                {
                    ans = min(ans, arr[L]);
                    L++;
                }
            }
            cout << ans << endl;
        }
        else
        {
            int posi, num;
            cin >> posi >> num;
            if (groups[posi / gsize] == arr[posi])
            {
                arr[posi] = num;
                int new_min = 1000000;
                int g = posi / gsize;
                for (int i = 0; i < gsize; ++i)
                {
                    new_min = min(arr[g * gsize + i], new_min);
                }
                groups[g] = new_min;
            }
            else
            {
                arr[posi] = num;
                groups[posi / gsize] = min(groups[posi / gsize], num);
            }
        }
    }
}