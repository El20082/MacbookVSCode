#include <bits/stdc++.h>
using namespace std;

int N, A, B;
int dpA[1000][1000];
int dpB[1000][1000];
const int M = 10301;

int recurB(int B, int mid)
{
    if (dpB[B][mid] != -1)
        return dpB[B][mid];
    if (mid == 0)
        return 1;
    dpB[B][mid] = 1;
    for (int i = B; i <= (mid + B) / 2; ++i)
        dpB[B][mid] = (dpB[B][mid] + recurB(i, mid - (i - B) - i)) % M;
    return dpB[B][mid];
}

int recurA(int A, int mid)
{
    if (dpA[A][mid] != -1)
        return dpA[A][mid];
    if (mid == 0)
        return 1;
    dpA[A][mid] = recurB(B, mid);
    for (int i = A; i <= (A + mid) / 2; ++i)
        dpA[A][mid] = (dpA[A][mid] + recurA(i, mid - (i - A) - i)) % M;
    return dpA[A][mid];
}

int main()
{
    cin >> N >> A >> B;
    memset(dpA, -1, sizeof(dpA));
    memset(dpB, -1, sizeof(dpB));
    cout << recurA(A, N - A - B) << endl;
}