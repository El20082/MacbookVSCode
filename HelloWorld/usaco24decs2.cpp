#include <bits/stdc++.h>
using namespace std;

vector<long long> ints;
set<int> diff[100002];
set<int> differase[100002];
int ranges[100001];
priority_queue<pair<int, int>> pq;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int T;
    cin >> T;
    for (int z = 0; z < T; ++z)
    {
        int N, K;
        cin >> N >> K;
        for (int i = 0; i < N; ++i)
        {
            long long a;
            cin >> a;
            ints.push_back(a);
        }
        sort(ints.begin(), ints.end());
        for (int i = 0; i < K; ++i)
        {
            long long a, b, x;
            cin >> a >> b >> x;
            auto p = lower_bound(ints.begin(), ints.end(), a);
            auto q = upper_bound(ints.begin(), ints.end(), b);
            diff[p - ints.begin()].insert(i);
            if (q == ints.begin())
                differase[N].insert(i);
            else
                differase[q - ints.begin()].insert(i);
            ranges[i] = x;
        }
        pq.push({diff[0].size(), 0});
        for (int i = 1; i <= N; ++i)
        {
            for (auto k : diff[i - 1])
            {
                if (differase[i].count(k) < 1)
                    diff[i].insert(k);
            }
            pq.push({diff[i].size(), i});
        }
        int ans = 0;
        while (!pq.empty())
        {
            auto k = pq.top();
            pq.pop();
            if (k.first == 0)
                break;
            bool poss = false;
            for (auto xy : diff[k.second])
            {
                if (ranges[xy] > 0)
                {
                    poss = true;
                    break;
                }
            }
            if (!poss)
                continue;
            ans += 1;
            for (auto xy : diff[k.second])
            {
                ranges[xy] -= 1;
            }
        }
        cout << N - ans << "\n";
    }
}