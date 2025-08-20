#include <bits/stdc++.h>
using namespace std;
int arr[101];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M;
    cin >> N >> M;
    for (int i = 0; i < N; ++i)
    {
        for (int i = 1; i <= M; ++i)
        {
            int nxt;
            cin >> nxt;
            arr[i] += nxt;
        }
    }
    vector<pair<int, int>> ss;
    for (int i = 1; i <= M; ++i)
    {
        ss.push_back({-arr[i], i});
    }
    sort(ss.begin(), ss.end());
    cout << ss[0].second;
    for (int i = 1; i < M; ++i)
        cout << " " << ss[i].second;
    cout << "\n";
}