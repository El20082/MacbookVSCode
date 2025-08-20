#include <bits/stdc++.h>
using namespace std;
int N, X;
int arr[1000001];
int mins[1000001];
deque<pair<int, int>> dq;

void push(int val)
{
    int cnt = 0;
    while (!dq.empty() && dq.back().first > val)
    {
        cnt += dq.back().second + 1;
        dq.pop_back();
    }
    dq.push_back({val, cnt});
}

void pop()
{
    if (dq.front().second > 0)
        dq.front().second--;
    else
        dq.pop_front();
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> X;
    stack<pair<int, int>> stk;

    for (int i = 0; i < N; ++i)
        cin >> arr[i];
    for (int i = 0; i < X - 1; ++i)
        push(arr[i]);
    for (int i = 0; i <= N - X; ++i)
    {
        push(arr[i + X - 1]);
        mins[i] = dq.front().first;
        pop();
    }
    int ans = 0;
    long long cnt = 0;
    dq.clear();
    for (int i = 0; i < N; ++i)
    {
        if (mins[i] != 0)
        {
            if ((dq.size() == 0 || mins[i] > dq.front().first) || (dq.back().first == mins[i] && mins[i + 1] < mins[i]))
            {
                ans++;
                dq.clear();
                dq.push_back({mins[i], i + X - 1});
            }
            else if (dq.back().first != mins[i] && mins[i] != mins[i + 1])
            {
                ans++;
                dq.push_back({mins[i], i + X - 1});
            }
        }
        cnt += arr[i] - dq.front().first;
        if (dq.front().second == i)
            dq.pop_front();
    }

    cout << cnt << "\n";
    cout << ans << "\n";
}