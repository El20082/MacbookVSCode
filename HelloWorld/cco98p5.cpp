#include <bits/stdc++.h>
using namespace std;

set<string> words;
map<string, vector<string>> store;
vector<string> dp(string cur)
{
    vector<string> ans;
    if (words.count(cur) > 0)
    {
        ans.push_back(cur);
        return ans;
    }
    if (store.count(cur) > 0)
        return store[cur];
    if (cur.length() == 1)
        return ans;
    for (int i = 1; i < cur.length(); ++i)
    {
        vector<string> a = dp(cur.substr(0, i));
        vector<string> b = dp(cur.substr(i, cur.length()));
        cout << cur.substr(0, i) << " " << cur.substr(i, cur.length()) << endl;
        cout << "case " << cur << " has" << endl;
        for (string k : a)
            cout << k << endl;
        for (string k : b)
            cout << k << endl;
        if (a.size() != 0 && b.size() != 0 && a.size() + b.size() < ans.size())
        {
            ans.clear();
            ans.insert(a.begin(), a.begin(), a.end());
            ans.insert(b.begin(), b.begin(), b.end());
                }
    }
    store[cur] = ans;
    cout << "final " << cur << " has" << endl;
    for (string k : ans)
        cout << k << endl;
    return ans;
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    set<string> words;
    for (int i = 0; i < N; ++i)
    {
        string cur;
        cin >> cur;
        words.insert(cur);
        vector<string> ans;
        ans.push_back(cur);
        store[cur] = ans;
    }
    int M;
    cin >> M;
    for (int i = 0; i < M; ++i)
    {
        string cur;
        cin >> cur;
        vector<string> ans = dp(cur);
        if (ans.size() == 0)
            cout << "***" << cur << endl;
        else
            for (string k : ans)
                cout << k << endl;
    }
}