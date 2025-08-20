#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;

    unordered_set<int> reds[N + 1];
    unordered_set<int> blues[N + 1];
    for (int i = 2; i <= N; ++i)
    {
        for (int j = 1; j <= i - 1; ++j)
        {
            char c;
            cin >> c;
            if (c == 'R')
            {
                reds[i].insert(j);
                reds[j].insert(i);
            }
            if (c == 'B')
            {
                blues[i].insert(j);
                blues[j].insert(i);
            }
        }
    }
    for (int i = 1; i <= N; ++i)
    {
        deque<int> cur;
        for (int j = 1; j <= N; ++j)
        {
            if (j == i)
                continue;e
            if (cur.size() < 2)
                cur.push_back(j);
            else
            {
                int f = cur.front(), b = cur.back();
                if (reds[j].count(f) > 0)
                    cur.push_front(j);
                else if (blues[j].count(b) > 0)
                    cur.push_back(j);
                else
                {
                    if (reds[f].count(b) > 0)
                    {
                        cur.pop_back();
                        cur.push_front(b);
                        cur.push_front(j);
                    }
                    else
                    {
                        cur.pop_front();
                        cur.push_back(f);
                        cur.push_back(j);
                    }
                }
            }
        }
        int f = cur.front(), b = cur.back();
        if (reds[i].count(f) > 0)
            cur.push_front(i);
        else if (blues[i].count(b) > 0)
            cur.push_back(i);
        else
        {
            if (reds[f].count(b) > 0)
            {
                cur.pop_back();
                cur.push_front(b);
                cur.push_front(i);
            }
            else
            {
                cur.pop_front();
                cur.push_back(f);
                cur.push_back(i);
            }
        }
        cout << N << "\n";
        if (cur.front() == i)
        {
            while (cur.size() > 0)
            {
                cout << cur.front() << " ";
                cur.pop_front();
            }
        }
        else
        {
            while (cur.size() > 0)
            {
                cout << cur.back() << " ";
                cur.pop_back();
            }
        }
        cout << "\n";
    }
}
