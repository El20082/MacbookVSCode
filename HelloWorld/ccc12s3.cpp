#include <bits/stdc++.h>
using namespace std;

map<int, int> mp;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    for (int i = 0; i < N; ++i)
    {
        int nxt;
        cin >> nxt;
        mp[nxt] += 1;
    }
    int fir = -1, snd = -1;
    set<int> firs, snds;
    for (auto k : mp)
    {
        if (mp[k] > fir)
        {
            snd = fir;
            snds = firs;
            fir = mp[k];
            firs.insert(k);
        }
        else if (mp[k] == fir)
            firs.insert(k);
        else if (mp[k] < fir && mp[k] > snd)
        {
            snd = mp[k];
            snds.clear();
            snds.insert(k);
        }
        else if (mp[k] == snd)
            snds.insert(k);
    }
    if (firs.size() >=)
}