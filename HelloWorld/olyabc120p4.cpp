#include <bits/stdc++.h>
using namespace std;

vector<int> p, height, setSize;
long long N;

void initialize(int N)
{
    p.assign(N, 0);
    for (int i = 0; i < N; ++i)
        p[i] = i;
    height.assign(N, 0);
    setSize.assign(N, 1);
}

int findSet(int i)
{
    if (p[i] == i)
        return i;
    return p[i] = findSet(p[i]);
}

void merge(int a, int b)
{
    a = findSet(a);
    b = findSet(b);
    if (a == b)
        return;
    if (height[a] > height[b])
        swap(a, b);
    p[a] = b;
    if (height[a] == height[b])
        height[b] += 1;
    N -= setSize[b] * setSize[a];
    setSize[b] += setSize[a];
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int M;
    cin >> N >> M;
    initialize(N);
    N = N * (N - 1) / 2;
    pair<int, int> brid[M];
    for (int i = M - 1; i >= 0; --i)
    {
        int a, b;
        cin >> a >> b;
        brid[i] = {a, b};
    }
    stack<long long> ans;
    ans.push(N);
    for (int i = 0; i < M - 1; ++i)
    {
        merge(brid[i].first, brid[i].second);
        ans.push(N);
    }
    while (!ans.empty())
    {
        cout << ans.top() << "\n";
        ans.pop();
    }
}