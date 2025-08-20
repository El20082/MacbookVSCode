#include <bits/stdc++.h>
using namespace std;

map<int, int> dist;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M, K, A, B, C;
    cin >> N >> M >> K >> A >> B >> C;
    int T;
    cin >> T;
    set<int> exp;
    for (int i = 1; i < M; ++i)
    {
        int x;
        cin >> x;
        exp.insert(x);
    }
    long long cur = 0;
    long long last = -1;
}