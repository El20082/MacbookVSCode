#include <bits/stdc++.h>
using namespace std;

// #define int long long

int n;
int x[200001], y[200001];

void init(int N, int Q, std::vector<int> X, std::vector<int> Y)
{
    n = N;
    for (int i = 1; i <= N; ++i)
    {
        x[i] = X[i - 1];
        y[i] = Y[i - 1];
    }
}

int max_prize(int L, int R)
{
    L += 1;
    R += 1;
    int sumx = 0, sumy = 0;
    for (int i = L + 1; i < R; ++i)
    {
        sumx += x[i];
        sumy += y[i];
    }
    int resx = 0, resy = 0;
    if (sumx < x[R])
        resx = sumx;
    else
        resx = (sumx + x[R]) / 2;
    if (sumy < y[R])
        resy = sumy;
    else
        resy = (sumy + y[R]) / 2;
    return min(x[L], resy) + min(y[L], resx);
}
