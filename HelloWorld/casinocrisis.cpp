#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M;
    cin >> N >> M;
    set<int> s;
    cout << 2 * (N - 1) << "\n";
    int x;
    cin >> x;
    s.insert(x);
    for (int i = 2; i <= N; ++i)
    {
        cin >> x;
        int k = distance(s.begin(), s.upper_bound(x)) + 1;
        int ssize = s.size();
        cout << min(k, ssize) << " " << s.size() << "\n";
        s.insert(x);
        cout << min(k, ssize + 1) << " " << s.size() << "\n";
    }
}