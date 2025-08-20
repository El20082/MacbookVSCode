#include <bits/stdc++.h>
using namespace std;
#define LSOne(S) ((S) & -(S))
int N, S;
double memot[19][1 << 19];
int vel[16][4];

double compute(pair<double, double> pos, double time, int u)
{
    return 0;
}

double recur(int u, int mask)
{
    if (mask == 0)
        return dist[u][0];

    if (memot[u][mask] != -1)
        return memot[u][mask];

    memot[u][mask] = 2000000000;
    int m = mask;
    while (m)
    {
        int two_pow_v = LSOne(m);
        int v = __builtin_ctz(two_pow_v) + 1;
        double time = recur(v, mask ^ two_pow_v);

        pair<double, double> pos = {vel[v][0] + time * vel[v][2], vel[v][1] + time * vel[v][3]};
        double deltaTime = compute(pos, time, u);

        memot[u][mask] = min(memot[u][mask], time + deltaTime);
        m -= two_pow_v;
    }
    return memot[u][mask];
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> S;
    memset(memot, -1, size(memot));
    for (int i = 1; i <= N; ++i)
        for (int j = 0; j <= 3; ++j)
            cin >> vel[i][j];

    cout << recur(0, (1 << (N - 1)) - 1) << "\n";
}