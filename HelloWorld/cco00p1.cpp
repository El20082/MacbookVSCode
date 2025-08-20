#include <bits/stdc++.h>
using namespace std;

map<char, set<char>> sets;

void add(char k)
{
    while (true)
    {
        bool poss = true;
        for (char a : sets[k])
        {
            if ((int)a < 97)
            {
                sets[k].erase(sets[k].find(a));
                poss = false;
            }
            if (sets.count(a) > 0)
            {
                add(a);
                for (char x : sets[a])
                    sets[k].insert(x);
            }
            if (!poss)
                break;
        }
        if (poss)
            break;
    }
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    set<char> out;
    for (int i = 0; i < N; ++i)
    {
        char a, b;
        string l;
        cin >> a >> l >> b;
        sets[a].insert(b);
        if ((int)a < 97)
            out.insert(a);
        if ((int)b < 97)
            out.insert(b);
    }
    for (char x : out)
    {
        cout << x << " = {";
        if (sets.count(x) > 0)
        {
            add(x);
            if (!sets[x].empty())
            {
                char store = *sets[x].begin();
                cout << store;
                sets[x].erase(sets[x].begin());
                for (char k : sets[x])
                    cout << "," << k;
                sets[x].insert(store);
            }
        }
        cout << "}" << endl;
    }
}