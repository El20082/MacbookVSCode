#include <bits/stdc++.h>
using namespace std;

int arr[300001];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, K;
    cin >> N >> K;
    int l = 0, r = 0;
    double ans = 0;
    for (int i = 1; i <= N; ++i)
    {
        cin >> arr[i];
        r = max(r, arr[i]);
        arr[i] = arr[i] + arr[i - 1];
    }
    while (l <= r)
    {
        double m = l + (r - l) / 2;
        queue<long long> store;
        long long neg = INT_MAX, ind = 0;
        bool poss = false;
        for (int i = 1; i <= N; ++i)
        {
            store.push(arr[i] - i * m);
            if (store.size() > K)
            {
                if (neg > store.front())
                    ind = i - K;
                neg = min(neg, store.front());
                store.pop();
            }
            if (arr[i] - i * m - neg >= 0)
            {
                ans = (double)(arr[i] - arr[ind]) / (i - ind);
                poss = true;
                break;
            }
        }
        if (poss)
            l = (int)ans + 1;
        else
            r = m - 1;
    }
    int m = (int)ans;
    queue<long long> store;
    long long neg = INT_MAX, ind = 0;
    for (int i = 1; i <= N; ++i)
    {
        store.push(arr[i] - i * m);
        if (store.size() > K)
        {
            if (neg > store.front())
                ind = i - K;
            neg = min(neg, store.front());
            store.pop();
        }
        if (arr[i] - i * m - neg >= 0)
        {
            ans = max(ans, (double)(arr[i] - arr[ind]) / (i - ind));
        }
    }
    cout << setprecision(13) << ans << "\n";
}