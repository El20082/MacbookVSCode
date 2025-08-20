#include <bits/stdc++.h>
using namespace std;
int T, C;
int posi = 0;
bool lft = false, rght = false;
int fire = 0;
set<int> dist[5];
int psa[100001][5];
set<int> target;
set<pair<int, int>> checks;
set<tuple<int, int, int>> special;

void check(int cur)
{
    if (target.count(posi) > 0)
    {
        psa[cur - fire][2] += 1;
        dist[2].insert(posi);
    }
    if (target.count(posi - 1) > 0)
    {
        psa[cur - fire][1] += 1;
        dist[1].insert(posi - 1);
    }
    if (target.count(posi - 2) > 0)
    {
        psa[cur - fire][0] += 1;
        dist[0].insert(posi - 2);
    }
    if (target.count(posi + 1) > 0)
    {
        psa[cur - fire][3] += 1;
        dist[3].insert(posi + 1);
    }
    if (target.count(posi + 2) > 0)
    {
        psa[cur - fire][4] += 1;
        dist[4].insert(posi + 2);
    }
    if (lft)
    {
        checks.insert({cur - fire, 3});
        checks.insert({cur - fire, 4});
    }
    if (rght)
    {
        checks.insert({cur - fire, 1});
        checks.insert({cur - fire, 0});
    }
    if (fire >= 2)
    {
        checks.insert({cur - fire, 3});
        checks.insert({cur - fire, 1});
    }
    if (fire >= 3)
    {
        if (target.count(posi + 1) > 0 && dist[3].count(posi + 1) < 1)
        {
            special.insert({cur - 2, 3, posi + 1});
        }
        if (target.count(posi - 1) > 0 && dist[1].count(posi - 1) < 1)
            special.insert({cur - 2, 1, posi - 1});
    }
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> T >> C;
    for (int i = 0; i < T; ++i)
    {
        int x;
        cin >> x;
        target.insert(x);
    }
    for (int i = 1; i <= C; ++i)
    {
        char cmd;
        cin >> cmd;
        if (cmd != 'F' && fire != 0)
        {
            check(i);
            rght = false;
            lft = false;
            fire = 0;
        }
        if (cmd == 'L')
        {
            lft = true;
            posi -= 1;
        }
        else if (cmd == 'R')
        {
            rght = true;
            posi += 1;
        }
        else
            fire += 1;
    }
    if (fire != 0)
        check(C + 1);
    else
    {
        if (lft && target.count(posi + 1) > 0 && dist[3].count(posi + 1) < 1)
        {
            psa[C][3] += 1;
            dist[3].insert(posi + 1);
            checks.insert({C, 3});
        }
        if (rght && target.count(posi - 1) > 0 && dist[1].count(posi - 1) < 1)
        {
            psa[C][1] += 1;
            dist[1].insert(posi - 1);
            checks.insert({C, 1});
        }
    }
    for (int z = 0; z < 5; ++z)
    {
        for (int i = C - 1; i >= 1; --i)
            psa[i][z] += psa[i + 1][z];
    }
    int ans = psa[1][2];
    for (auto k : checks)
    {
        ans = max(ans, psa[1][2] + psa[k.first][k.second] - psa[k.first][2]);
    }
    for (auto k : special)
    {
        int f = get<0>(k), s = get<1>(k), t = get<2>(k);
        if (dist[s].count(t) < 1)
            ans = max(ans, psa[1][2] + psa[f][s] - psa[f][2] + 1);
    }
    cout << ans << endl;
}