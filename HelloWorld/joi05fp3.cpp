#include <bits/stdc++.h>
using namespace std;

vector<string> ans;

void recur(int n, int last, string s)
{
    if (n == 0)
    {
        ans.push_back(s);
        return;
    }
    for (int i = min(n, last); i >= 1; --i)
    {
        if (n - i == 0)
            recur(n - i, i, s + to_string(i));
        else
            recur(n - i, i, s + to_string(i) + " ");
    }
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int n;
    cin >> n;
    recur(n, n + 1, "");
    for (auto k : ans)
        cout << k << "\n";
}