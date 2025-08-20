#include <bits/stdc++.h>
using namespace std;

set<int> edgeList[51];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    edgeList[1].insert(6);
    edgeList[2].insert(6);

    edgeList[3].insert(4);
    edgeList[3].insert(5);
    edgeList[3].insert(6);
    edgeList[3].insert(15);

    edgeList[4].insert(3);
    edgeList[4].insert(5);
    edgeList[4].insert(6);

    edgeList[5].insert(3);
    edgeList[5].insert(4);
    edgeList[5].insert(6);

    edgeList[6].insert(1);
    edgeList[6].insert(2);
    edgeList[6].insert(3);
    edgeList[6].insert(4);
    edgeList[6].insert(5);
    edgeList[6].insert(7);

    edgeList[7].insert(6);
    edgeList[7].insert(8);

    edgeList[8].insert(7);
    edgeList[8].insert(9);

    edgeList[9].insert(8);
    edgeList[9].insert(10);
    edgeList[9].insert(12);

    edgeList[10].insert(9);
    edgeList[10].insert(11);

    edgeList[11].insert(10);
    edgeList[11].insert(12);

    edgeList[12].insert(9);
    edgeList[12].insert(11);
    edgeList[12].insert(13);

    edgeList[13].insert(12);
    edgeList[13].insert(14);
    edgeList[13].insert(15);

    edgeList[14].insert(13);

    edgeList[15].insert(3);
    edgeList[15].insert(13);

    edgeList[16].insert(17);
    edgeList[16].insert(18);
    edgeList[17].insert(16);
    edgeList[17].insert(18);
    edgeList[18].insert(16);
    edgeList[18].insert(17);

    while (true)
    {
        char cmd;
        cin >> cmd;
        if (cmd == 'q')
            break;
        if (cmd == 'i')
        {
            int x, y;
            cin >> x >> y;
            edgeList[x].insert(y);
            edgeList[y].insert(x);
        }
        else if (cmd == 'd')
        {
            int x, y;
            cin >> x >> y;
            edgeList[x].erase(y);
            edgeList[y].erase(x);
        }
        else if (cmd == 'n')
        {
            int x;
            cin >> x;
            cout << edgeList[x].size() << "\n";
        }
        else if (cmd == 'f')
        {
            int x;
            cin >> x;
            set<int> foff;
            for (auto a : edgeList[x])
                for (auto k : edgeList[a])
                    if (edgeList[x].count(k) < 1 && k != x)
                        foff.insert(k);
            cout << foff.size() << "\n";
        }
        else if (cmd == 's')
        {
            int x, y;
            cin >> x >> y;
            bool vis[51];
            memset(vis, false, sizeof(vis));
            queue<pair<int, int>> q;
            q.push({x, 0});
            vis[x] = true;
            bool poss = false;
            while (!q.empty())
            {
                auto nxt = q.front();
                q.pop();
                if (nxt.first == y)
                {
                    cout << nxt.second << "\n";
                    poss = true;
                    break;
                }
                for (int k : edgeList[nxt.first])
                {
                    if (!vis[k])
                    {
                        vis[k] = true;
                        q.push({k, nxt.second + 1});
                    }
                }
            }
            if (!poss)
                cout << "Not connected\n";
        }
    }
}