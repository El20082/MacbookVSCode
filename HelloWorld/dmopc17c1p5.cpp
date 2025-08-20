#include <bits/stdc++.h>
using namespace std;

deque<pair<int, int>> dq;
int arr[1000001];
int ans[1000001];
int qs[1000001];
long long BIT[1000000];
int N, M;

void push(int val)
{
    int cnt = 0;
    while (!dq.empty() && dq.back().first < val)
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
    int N, Q;
    cin >> N >> Q;
    for (int i = 0; i < N; ++i)
        cin >> arr[i];
    priority_queue<tuple<int, int, int>> pq;
    for (int i = 0; i < Q; ++i)
    {
        int a, b;
        cin >> a >> b;
        pq.push({a - 1, b - 1, i});
    }
    auto cur = pq.top();
    pq.pop();
    for (int i = N - 1; i >= 0; --i)
    {
        push(arr[i]);
        ans[i] = dq.size();
        cout << "cur " << i << " " << dq.size() << "\n";
        if (get<0>(cur) == i)
        {
            int l = get<0>(cur), r = get<1>(cur), ind = get<2>(cur);
            qs[ind] = ans[i] - ans[r + 1];
            cout << "do " << l << " " << r << " " << ind << " " << qs[ind] << "\n";
            if (pq.empty())
                break;
            cur = pq.top();
            pq.pop();
        }
    }
    for (int i = 0; i < Q; ++i)
        cout << qs[i] << "\n";
}
