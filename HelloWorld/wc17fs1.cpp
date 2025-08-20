#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    long N;
    cin >> N;
    long a[N], b[N];
    for (int i = 0; i < N; ++i)
        cin >> a[i];
    for (int i = 0; i < N; ++i)
        cin >> b[i];
    sort(a, a + N);
    sort(b, b + N);
    long maxi = 0;
    for (int i = 0; i < N; ++i)
    {
        maxi = max(maxi, abs(a[i] - b[i]));
    }
    cout << maxi << endl;
}