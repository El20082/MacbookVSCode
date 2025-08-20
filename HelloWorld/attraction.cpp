#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int T;
    cin >> T;
    for (int zz = 0; zz < T; ++zz)
    {
        int N, A, B;
        cin >> N >> A >> B;
        priority_queue<tuple<int, int, int, int>> pq;
        vector<int> As;
        for (int i = 0; i < A; ++i)
        {
            int nxt;
            cin >> nxt;
            As.push_back(nxt);
        }
        sort(As.begin(), As.end());
        int lst = 0;
        for (int i = 0; i < A; ++i)
        {
            int nxt = As[i];
            if (lst == 0)
                pq.push({nxt - 1, 0, 0, nxt});
            else
                pq.push({(nxt - lst) / 2, 2, lst, nxt});
            lst = nxt;
        }
        pq.push({N - lst, 0, lst, N});
        int ans = 0;
        while (!pq.empty() && B > 0)
        {
            B -= 1;
            auto k = pq.top();
            pq.pop();
            ans += get<0>(k);
            int l = get<2>(k), r = get<3>(k), c = get<1>(k);
            if (c == 2)
            {
                if ((r - l - 1) % 2 == 0)
                    pq.push({get<0>(k), 1, l, r});
                else
                    pq.push({get<0>(k) - 2, 1, l, r});
            }
            else if (c == 1 && (r - l - 1) % 2 == 1)
                pq.push({1, 0, l, r});
        }
        cout << ans << "\n";
    }
}
