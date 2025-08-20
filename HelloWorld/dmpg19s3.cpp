#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(false);
    cin.tie(0);
    int N;
    cin >> N;
    stack<string> stk;
    int dif[1000000];
    map<string, int> map;
    for (int i = 0; i < N; ++i)
    {
        string nxt;
        cin >> nxt;
        cout << nxt << "\n";
        if (nxt == "(")
            stk.push(nxt);
        else if (nxt == ")")
        {
            int mult;
            cin >> mult;
            while (true)
            {
                string out = stk.top();
                stk.pop();
                if (out == "(")
                    break;
                int num = stoi(stk.top()) * mult;
                stk.pop();
                if (map.find(out) == map.end())
                {
                    map.insert({out, num});
                }
                else
                {
                    map.at(out) += num;
                }
            }
        }
        else
        {
            string num;
            cin >> num;
            stk.push(num);
            stk.push(nxt);
        }
    }
    while (!stk.empty())
    {
        string out = stk.top();
        stk.pop();
        int num = stoi(stk.top());
        stk.pop();
        if (map.find(out) == map.end())
        {
            map.insert({out, num});
        }
        else
        {
            map.at(out) += num;
        }
    }
    for (auto it = map.begin(); it != map.end(); ++it)
    {
        cout << it->first << " " << it->second << endl;
    }
    cout << "\n";
}