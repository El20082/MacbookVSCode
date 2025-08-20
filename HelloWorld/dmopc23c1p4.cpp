#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    long long sum = 0;
    for (int i = 0; i < N; ++i)
    {
        long long a, b, c;
        cin >> a >> b >> c;
        sum += c;
    }
    cout << sum << endl;
}