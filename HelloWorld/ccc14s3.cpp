#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int Q;
    cin >> Q;
    for (int z = 0; z < Q; ++z)
    {
        int N;
        cin >> N;
        stack<int> b;
        int l = -1;
        bool fail = false;
        int store[N];
        for (int i = 0; i < N; ++i)
            cin >> store[i];
        for (int i = N - 1; i >= 0; --i)
        {
            int nxt = store[i];
            if (nxt == 1)
                l = 1;
            else if (nxt == l + 1)
                l = nxt;
            else if (b.empty() || nxt < b.top())
                b.push(nxt);
            else
            {
                cout << "N\n";
                fail = true;
                break;
            }
            while (!b.empty() && b.top() == l + 1)
            {
                l += 1;
                b.pop();
            }
        }
        if (!fail)
            cout << "Y\n";
    }
}