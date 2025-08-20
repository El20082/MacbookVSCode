#include <bits/stdc++.h>
using namespace std;

vector<string> store;
map<string*, set<string*>> dict;
map<string*, string*> from;

void add(string k)
{
    for (string s : dict[k])
    {
        store.push_back(s);
        add(s);
    }
}

void add_regex(string k, regex lim)
{
    for (string s : dict[k])
    {
        if (regex_match(k, lim))
            store.push_back(k);
        add(s);
    }
}

void pwd(string posi)
{
    if (posi == "~/")
        cout << posi;
    else
    {
        pwd(posi);
        cout << posi << "/";
    }
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    int cur = -1;
    string *ini[101];
    string ori = "~/";
    string* ptrori = &ori;
    for (int i = 0; i < N; ++i)
    {
        int lvl;
        string nxt;
        cin >> lvl >> nxt;
        if (lvl == 0)
        {
            cur = 0;
            ini[0] = &nxt;
            dict[ptrori].insert(&nxt);
            from[ini[0]] = ptrori;
        }
        else if (lvl == cur)
        {
            dict[ini[lvl - 1]].insert(&nxt);
            from[&nxt] = ini[lvl - 1];
            ini[lvl] = &nxt;
        }
        else if (lvl == cur + 1)
        {
            dict[ini[cur]].insert(&nxt);
            from[&nxt] = ini[cur];
            ini[cur + 1] = &nxt;
            cur += 1;
        }
        else
        {
            fill(ini + lvl, ini + cur, "");
            dict[ini[lvl - 1]].insert(&nxt);
            from[&nxt] = ini[lvl - 1];
            ini[lvl] = &nxt;
            cur = lvl;
        }
    }
    string command;
    string posi;
    getline(cin, command);
    while (getline(cin, command))
    {
        if (command == "exit")
            return 0;
        vector<string> split;
        istringstream ss(command);
        string cmd;
        while (ss >> cmd)
            split.push_back(cmd);
        if (split[0] == "cd")
            posi = split[1];
        else if (split[0] == "ls")
        {
            if (split.size() == 1)
            {
                for (auto k : dict[posi])
                    cout << *k << endl;
                cout << endl;
            }
            else if (split.size() == 2)
            {
                store.clear();
                add(posi);
                sort(store.begin(), store.end());
                for (string k : store)
                    cout << k << endl;
                cout << endl;
            }
            else if (split.size() == 4)
            {
                regex lim(split[3]);
                for (string k : dict[posi])
                {
                    if (regex_match(k, lim))
                        cout << k << endl;
                }
                cout << endl;
            }
            else if (split.size() == 5)
            {
                regex lim(split[4]);
                store.clear();
                add_regex(posi, lim);
                sort(store.begin(), store.end());
                for (string k : store)
                    cout << k << endl;
                cout << endl;
            }
        }
        else if (split[0] == "pwd")
        {
            pwd(posi);
            cout << endl;
        }
    }
}