#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    string arr[N];
    for (int i = 0; i < N; ++i)
        cin >> arr[i];
    regex dot("\\.");
    for (int i = 0; i < 5; ++i)
    {
        string lim;
        cin >> lim;
        regex k("\\?");
        lim = regex_replace(lim, k, ".");
        string things = "";
        int last = 0;
        for (int i = 0; i < lim.length(); ++i)
        {
            if (lim[i] == '*')
            {
                things += "(.*)" + lim.substr(last, i - last);
                last = i + 1;
            }
        }
        things += lim.substr(last, lim.length() - last);
        if (last == lim.length())
            things += "(.*)";
        lim = things;
        vector<string> ans;
        regex x(lim);
        for (string k : arr)
        {
            string nxt = regex_replace(k, dot, "\\.");
            if (regex_match(nxt, x))
                ans.push_back(nxt);
        }
        if (ans.empty())
            cout << "NO MATCH" << endl;
        else
        {
            bool first = true;
            for (string k : ans)
            {
                if (first)
                {
                    cout << k;
                    first = false;
                }
                else
                    cout << ", " << k;
            }
        }
        cout << endl;
    }
}