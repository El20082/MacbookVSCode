#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int T;
    cin >> T;
    for (int z = 0; z < T; ++z)
    {
        string num;
        long K;
        cin >> num >> K;
        vector<long> replaced;
        long cur = 1;
        long min_repl = 10;
        long save = num.length();
        for (int i = 1; i < save; ++i)
        {
            if (K <= 0)
                break;
            while (cur >= 1 && num[cur] - '0' < num[cur - 1] - '0')
            {
                replaced.push_back(num[cur - 1] - '0');
                min_repl = min(min_repl, (long)num[cur - 1] - '0');
                num = num.substr(0, cur - 1) + num.substr(cur, num.length());
                cur--;
                K--;
                if (K <= 0)
                    break;
            }
            cur++;
        }
        while (K > 0 && num[num.length() - 1] - '0' > min_repl)
        {
            replaced.push_back(num[num.length() - 1] - '0');
            num = num.substr(0, num.length() - 1);
            K--;
        }
        cout << num;
        sort(replaced.begin(), replaced.end());
        for (long k : replaced)
            cout << k;
        cout << endl;
    }
}