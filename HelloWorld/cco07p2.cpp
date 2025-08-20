#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    set<string> snowfs;
    for (int i = 0; i < N; ++i)
    {
        int arms[6];
        for (int j = 0; j < 6; ++j)
            cin >> arms[j];
        for (int z = 0; z < 6; ++z)
        {
            string s = to_string(arms[z]);
            for (int j = z + 1; j <= 5; ++j)
            {
                s = s + " " + to_string(arms[j]);
            }
            for (int j = 0; j < z; ++j)
            {
                s = s + " " + to_string(arms[j]);
            }
            if (snowfs.count(s) > 0)
            {
                cout << "Twin snowflakes found."
                     << "\n";
                return 0;
            }
        }
        reverse(arms, arms + 6);
        for (int z = 0; z < 6; ++z)
        {
            string s = to_string(arms[z]);
            for (int j = z + 1; j <= 5; ++j)
            {
                s = s + " " + to_string(arms[j]);
            }
            for (int j = 0; j < z; ++j)
            {
                s = s + " " + to_string(arms[j]);
            }
            if (snowfs.count(s) > 0)
            {
                cout << "Twin snowflakes found."
                     << "\n";
                return 0;
            }
        }
        snowfs.insert(s);
    }
    cout << "No two snowflakes are alike."
         << "\n";
}