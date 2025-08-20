#include <bits/stdc++.h>
using namespace std;

long long ans = 2000000002;
int i = -1, j = -1;
vector<pair<int, int>> pos, neg;

void funct(long long val, int x, int y)
{
    if (ans > val)
    {
        ans = val;
        i = min(x, y);
        j = max(x, y);
        return;
    }
    if (ans == val && i > min(x, y))
    {
        i = min(x, y);
        j = max(x, y);
        return;
    }
}

int bs(int l, int val)
{
    int r = neg.size();
    int ans = -1;
    while (l <= r)
    {
        int m = (l + r) / 2;
        if (neg[m].first < val && neg[m + 1].first >= val)
            return m;
        else if (neg[m].first > val)
            r = m - 1;
        else if (neg[m].first < val)
            l = m + 1;
    }
    return neg.size();
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    set<int> poscnt, negcnt;
    int zeropos = -1;
    pair<int, int> posminind = {-1, -1}, negminind = {-1, -1};
    for (int i = 1; i <= N; ++i)
    {
        int x;
        cin >> x;
        if (x == 0)
        {
            if (zeropos == -1)
                zeropos = i;
            else
            {
                cout << 0 << "\n";
                cout << zeropos << " " << i << "\n";
                return 0;
            }
        }
        else if (x > 0)
        {
            if (poscnt.empty() || x < *poscnt.begin())
                posminind = {i, -1};
            else if (!poscnt.empty() && x == *poscnt.begin() && posminind.second == -1)
                posminind.second = i;
            if (poscnt.count(x) < 1)
            {
                poscnt.insert(x);
                pos.push_back({x, i});
            }
        }
        else if (x < 0)
        {
            if (negcnt.empty() || -x < *negcnt.begin())
                negminind = {i, -1};
            else if (!negcnt.empty() && -x == *negcnt.begin() && negminind.second == -1)
                negminind.second = i;
            if (negcnt.count(-x) < 1)
            {
                negcnt.insert(-x);
                neg.push_back({-x, i});
            }
        }
    }
    sort(pos.begin(), pos.end());
    sort(neg.begin(), neg.end());
    if (zeropos != -1)
    {
        if (!pos.empty() && ans >= pos[0].first)
            funct(pos[0].first, zeropos, pos[0].second);
        if (!neg.empty() && ans >= neg[0].first)
            funct(neg[0].first, zeropos, neg[0].second);
    }
    else
    {
        if (!pos.empty() && posminind.second != -1 && ans >= 2 * pos[0].first)
            funct(2 * pos[0].first, posminind.first, posminind.second);
        else if (pos.size() >= 2 && ans >= pos[0].first + pos[1].first)
            funct(pos[0].first + pos[1].first, pos[0].second, pos[1].second);
        if (!neg.empty() && negminind.second != -1 && ans >= 2 * neg[0].first)
            funct(2 * neg[0].first, negminind.first, negminind.second);
        else if (neg.size() >= 2 && ans >= neg[0].first + neg[1].first)
            funct(neg[0].first + neg[1].first, neg[0].second, neg[1].second);
    }
    int ind = -1;
    if (pos.size() > neg.size())
        swap(pos, neg);
    for (auto k : pos)
    {
        if (ind + 1 < neg.size() && neg[ind + 1].first <= k.first)
            ind = bs(ind, k.first);
        if (ind != -1 && k.first - neg[ind].first <= ans)
            funct(k.first - neg[ind].first, k.second, neg[ind].second);
        if (ind + 1 < neg.size() && neg[ind + 1].first - k.first <= ans)
            funct(neg[ind + 1].first - k.first, neg[ind + 1].second, k.second);
        if (ind == neg.size())
            break;
    }
    cout << ans << "\n";
    cout << i << " " << j << "\n";
}