#include <bits/stdc++.h>
using namespace std;

int arr[30001];
map<int, int> go;
int pos = 0;
string cmd = "";

int find(int x)
{
    int cur = x + 1;
    while (cmd[cur] != ']' && cur < cmd.length())
    {
        if (cmd[cur] == '[')
            cur = find(cur);
        cur++;
    }
    go[x] = cur;
    go[cur] = x;
    return cur;
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    string nxt;
    cin >> nxt;
    while (nxt[nxt.length() - 1] != '#')
    {
        cmd = cmd + nxt;
        cin >> nxt;
    }
    cmd = cmd + nxt;
    int debug = 0;
    for (int z = 0; z < cmd.length(); ++z)
    {
        debug += 1;
        if (cmd[z] == '>')
            pos += 1;
        else if (cmd[z] == '<')
            pos -= 1;
        else if (cmd[z] == '+')
            arr[pos] += 1;
        else if (cmd[z] == '-')
            arr[pos] -= 1;
        else if (cmd[z] == '[')
        {
            if (go.count(z) < 1)
                find(z);
            if (arr[pos] == 0)
                z = go[z];
        }
        else if (cmd[z] == ']')
        {
            if (arr[pos] != 0)
            {
                z = go[z];
            }
        }
        else if (cmd[z] == '.')
            cout << (char)arr[pos];
        if (arr[pos] < 0)
            arr[pos] += 256;
        if (arr[pos] >= 256)
            arr[pos] -= 256;
    }
}