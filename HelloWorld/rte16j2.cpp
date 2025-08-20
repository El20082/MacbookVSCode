#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.tie(0);
    cin.sync_with_stdio(0);
    int N;
    cin >> N;
    priority_queue<int> b, p, g;
    for (int i = 0; i < N; ++i)
    {
        string s;
        cin >> s;
        if (s == "ADD")
        {
            string c;
            int num;
            cin >> c >> num;
            if (c == "PINK")
                p.push(-num);
            if (c == "BLUE")
                b.push(-num);
            if (c == "GREEN")
                g.push(-num);
        }
        else
        {
            if (!b.empty())
            {
                cout << "BLUE " << -b.top() << "\n";
                b.pop();
            }
            else if (!p.empty())
            {
                cout << "PINK " << -p.top() << "\n";
                p.pop();
            }
            else if (!g.empty())
            {
                cout << "GREEN " << -g.top() << "\n";
                g.pop();
            }
            else
                cout << "NONE\n";
        }
    }
}