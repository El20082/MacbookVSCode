#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int Q;
    cin >> Q;
    for (int i = 0; i < Q; ++i)
    {
        string a, b;
        cin >> a >> b;
        long sumb = 0, sumcur = 0;
        for (int i = b.length(); i >= 1; --i)
        {
            if (a.length() - i < 0 || b[b.length() - i] != a[a.length() - i])
            {
                sumcur = max(sumcur, sumb + (b[b.length() - i] - '0') - 1 + 9 * (i - 1));
            }
            sumb += (b[b.length() - i] - '0');
        }
        cout << max(sumcur, sumb) << endl;
    }
}