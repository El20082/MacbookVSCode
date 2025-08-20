#include <bits/stdc++.h>
using namespace std;

int arr[200001];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    set<int> ai, bi;
    long long ans = 0;
    int cnt = N;
    for (int i = 0; i < N; ++i)
        cin >> arr[i];
    for (int i = 0; i < N; ++i)
    {
        int b;
        cin >> b;
        if (arr[i] < b)
        {
            ans += arr[i];
            ai.insert(b - arr[i]);
            cnt -= 1;
        }
        else
        {
            ans += b;
            bi.insert(arr[i] - b);
        }
    }
    if (cnt % 2 == 1)
    {
        int add = 0;
        if (!ai.empty())
            add = *ai.begin();
        if (!bi.empty())
            add = min(add, *bi.begin());
        ans += add;
    }
    cout << ans << "\n";
}