#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int T, M;
    cin >> T >> M;
    deque<string> q;
    for (int i = 0; i < T; ++i)
    {
        string a, cmd;
        cin >> a >> cmd;
        if (cmd == "in")
            q.push_back(a);
        else
        {
            if (q.back() == a)
                q.pop_back();
            else if (q.front() == a && M >= 1)
            {
                q.pop_front();
                M -= 1;
            }
        }
    }
    while (!q.empty())
    {
        cout << q.front() << "\n";
        q.pop_front();
    }
}