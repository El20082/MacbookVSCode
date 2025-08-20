#include <bits/stdc++.h>
using namespace std;

int N, M;
map<string, int> mp;
string arr[100001];
int best[100001][26];
set<string> words[26];
vector<int> adjList[100001];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int Q;
    cin >> N >> M >> Q;
    memset(best, -1, sizeof(best));
    for (int i = 0; i < N; ++i)
    {
        cin >> arr[i];
        words[(int)(arr[i][0]) - (int)('A')].insert(arr[i]);
        mp[arr[i]] = {i};
    }
    for (int i = 0; i < M; ++i)
    {
        string x, y;
        cin >> x >> y;
        adjList[mp[x]].push_back(mp[y]);
        adjList[mp[y]].push_back(mp[x]);
    }
    for (int i = 0; i < 26; ++i)
    {
        queue<int> q;
        for (auto k : words[i])
        {
            q.push(mp[k]);
            best[mp[k]][i] = mp[k];
        }
        while (!q.empty())
        {
            auto nxt = q.front();
            q.pop();
            for (auto k : adjList[nxt])
            {
                if (best[k][i] == -1)
                {
                    best[k][i] = best[nxt][i];
                    q.push(k);
                }
            }
        }
    }
    for (int i = 0; i < Q; ++i)
    {
        string s;
        char c;
        cin >> s >> c;
        if (best[mp[s]][(int)(c) - (int)('A')] == -1)
            cout << -1 << "\n";
        else
            cout << arr[best[mp[s]][(int)(c) - (int)('A')]] << "\n";
    }
}