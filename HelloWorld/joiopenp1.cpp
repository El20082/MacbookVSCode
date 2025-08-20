#include <bits/stdc++.h>
using namespace std;

#define int long long

int N;
vector<tuple<int, int, int>> input;
int arr[500001], BIT[500000];

// update a single cell
void update(int a, int val)
{
    while (a <= N)
    {
        BIT[a] += val;
        a += a & -a;
    }
}

// sum from 1 to index a
int query(int a)
{
    int sum = 0;
    while (a > 0)
    {
        sum += BIT[a];
        a -= a & -a;
    }
    return sum;
}

signed main()
{
    cin.sync_with_stdio(0);
    cin >> N;
    bool st3 = true;
    for (int i = 1; i <= N; ++i)
    {
        cin >> arr[i];
        if (arr[i] > 2)
            st3 = false;
    }
    int Q;
    cin >> Q;
    int cnt = 0;
    for (int i = 0; i < Q; ++i)
    {
        int cmd;
        cin >> cmd;
        if (cmd == 1)
        {
            input.push_back({1, 0, 0});
            cnt += 1;
        }
        else
        {
            int l, r;
            cin >> l >> r;
            input.push_back({2, l, r});
        }
    }
    if (st3)
    {
        queue<int> nxt;
        for (int i = 1; i <= N; ++i)
        {
            BIT[i] = BIT[i] + BIT[i - 1];
            if (arr[i] == 2)
                BIT[i] += 1;
            else if (BIT[i] > 0)
                nxt.push(i);
        }
        for (auto k : input)
        {
            int cmd = get<0>(k), l = get<1>(k), r = get<2>(k);
            if (cmd == 1)
            {
                int x = nxt.size();
                for (int zz = 1; zz <= x; ++zz)
                {
                    int i = nxt.front();
                    nxt.pop();
                    BIT[i - 1] -= 1;
                    if (BIT[i - 1] != 0)
                        nxt.push(i - 1);
                }
            }
            else
                cout << r - l + 1 + BIT[r] - BIT[l - 1] << "\n";
        }
        return 0;
    }
    if (cnt <= 10)
    {
        for (int i = 1; i <= N; ++i)
            update(i, arr[i]);
        for (auto k : input)
        {
            int cmd = get<0>(k), l = get<1>(k), r = get<2>(k);
            if (cmd == 1)
            {
                for (int i = 1; i < N; ++i)
                {
                    if (arr[i] > arr[i + 1])
                    {
                        int d = arr[i] - arr[i + 1];
                        swap(arr[i], arr[i + 1]);
                        update(i, -d);
                        update(i + 1, d);
                    }
                }
            }
            else
            {
                if (l == 1)
                    cout << query(r) << "\n";
                else
                    cout << query(r) - query(l - 1) << "\n";
            }
        }
        return 0;
    }
    BIT[0] = 1e9 + 1;
    for (int i = 1; i <= N; ++i)
        BIT[i] = min(BIT[i - 1], arr[i]);
    int pos = 1;
    for (auto k : input)
    {
        int cmd = get<0>(k), l = get<1>(k), r = get<2>(k);
        if (cmd == 1)
        {
            pos += 1;
            if (pos <= N)
                arr[1] = BIT[pos];
        }
        else
            cout << arr[1] << "\n";
    }
}