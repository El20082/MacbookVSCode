#include <bits/stdc++.h>
using namespace std;

map<char, vector<char>> adjList;
map<char, int> deg;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    set<char> cnt;
    string last;
    cin >> last;
    for (int i = 0; i < last.length(); ++i)
        cnt.insert(last[i]);
    for (int i = 1; i < N; ++i)
    {
        string nxt;
        cin >> nxt;
        for (int i = 0; i < nxt.length(); ++i)
            cnt.insert(nxt[i]);
        bool diff = false;
        for (int j = 0; j < min(last.length(), nxt.length()); ++j)
        {
            if (last[j] != nxt[j])
            {
                adjList[last[j]].push_back(nxt[j]);
                deg[nxt[j]] += 1;
                diff = true;
                break;
            }
        }
        if (!diff && last.length() > nxt.length())
        {
            cout << "!\n";
            return 0;
        }
        last = nxt;
    }
    for (auto k : cnt)
    {
        set<char> vis;
        queue<char> que;
        que.push(k);
        vis.insert(k);
        while (!que.empty())
        {
            auto nxt = que.front();
            que.pop();
            for (auto x : adjList[nxt])
            {
                if (x == k)
                {
                    cout << "!\n";
                    return 0;
                }
                else if (vis.count(x) < 1)
                {
                    vis.insert(x);
                    que.push(x);
                }
            }
        }
    }
    queue<char> q;
    for (auto k : adjList)
    {
        if (deg[k.first] == 0)
        {
            q.push(k.first);
        }
    }
    if (q.size() > 1)
    {
        cout << "?\n";
        return 0;
    }
    string s = "";
    bool multiple = false;
    while (!q.empty())
    {
        char nxt = q.front();
        q.pop();
        s = s + nxt;
        for (char c : adjList[nxt])
        {
            deg[c]--;
            if (deg[c] == 0)
            {
                q.push(c);
            }
        }
        if (q.size() > 1)
            multiple = true;
    }

    if (multiple || s.length() < cnt.size())
        cout << "?\n";
    else
        cout << s << "\n";
}