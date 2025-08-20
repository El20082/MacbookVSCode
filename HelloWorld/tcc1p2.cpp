#include <bits/stdc++.h>
using namespace std;

vector<pair<int, int>> rem[1000001];
int l[1000001];
int r[1000001];
long long psa[1000001];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, K;
    cin >> N >> K;
    int arr[N + 1];
    int del[K + 1];
    fill(l, l + 1000001, 1000002);
    memset(r, -1, sizeof(r));
    for (int i = 1; i <= N; ++i)
    {
        cin >> arr[i];
        psa[i] = psa[i - 1] + arr[i];
    }
    for (int i = 1; i <= K; ++i)
        cin >> del[i];
    for (int i = N; i >= 1; --i)
    {
        if (arr[i] <= K)
        {
            int k = arr[i];
            int curr = i;
            int curl = max(1, i - del[k]);
            if (curr < l[k])
            {
                if (r[k] != -1)
                    rem[k].push_back({l[k], r[k]});
                l[k] = curl;
                r[k] = curr;
            }
            else
            {
                int uh = curr - l[k] + 1;
                l[k] = max(1, curl - uh);
            }
        }
    }
    for (int k = 1; k <= K; ++k)
    {
        if (r[k] != -1)
            rem[k].push_back({l[k], r[k]});
        long long cnt = psa[N];
        for (auto x : rem[k])
        {
            cnt -= psa[x.second] - psa[x.first - 1];
        }
        cout << cnt << endl;
    }
}