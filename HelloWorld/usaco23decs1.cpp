#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    long long N, M, K;
    cin >> N >> M >> K;
    vector<pair<long long, long long>> left;
    vector<long long> weights;
    for (long long i = 0; i < N; ++i)
    {
        long long w, a;
        cin >> w >> a;
        left.push_back({w, a});
        weights.push_back(w);
    }
    sort(left.begin(), left.end());
    sort(weights.begin(), weights.end());
    map<long long, long long> cur;
    long long cnt = 0;
    while (!left.empty() && cnt < M)
    {
        auto x = left[left.size() - 1];
        if (cnt + x.second > M)
        {
            long long used = M - cnt;
            cnt += used;
            cur[x.first] = used;
            left[left.size() - 1] = {x.first, x.second - used};
            break;
        }
        else
        {
            cur.insert(x);
            left.pop_back();
            cnt += x.second;
            weights.pop_back();
        }
    }
    while (!cur.empty())
    {
        if (left.empty())
            break;
        map<long long, long long> nxt;
        for (auto k : cur)
        {
            long long min = k.first - K;
            if (min < weights[0])
                continue;
            auto x = lower_bound(weights.begin(), weights.end(), min);
            long long i = (x - weights.begin());
            if (i >= weights.size())
                i = weights.size() - 1;
            long long num = k.second;
            while (num > 0 && i >= 0)
            {
                if (left.empty())
                    break;
                if (num - left[i].second < 0)
                {
                    cnt += num;
                    nxt[left[i].first] = num;
                    left[i] = {left[i].first, left[i].second - num};
                    break;
                }
                else
                {
                    cnt += left[i].second;
                    num -= left[i].second;
                    nxt[left[i].first] = left[i].second;
                    left.erase(left.begin() + i);
                    weights.erase(weights.begin() + i);
                    i -= 1;
                }
            }
            if (left.empty())
                break;
        }
        cur = nxt;
    }
    cout << cnt << endl;
}