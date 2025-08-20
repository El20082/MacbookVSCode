#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    long N, M, Q;
    cin >> N >> M >> Q;
    vector<long> gaps;
    long arr[Q];
    for (int i = 0; i < Q; ++i)
        cin >> arr[i];
    sort(arr, arr + Q);
    long sumgaps = arr[0] - 1;
    for (int i = 1; i < Q; ++i)
    {
        if (arr[i] - arr[i - 1] - 1 > 0)
            gaps.push_back(arr[i] - arr[i - 1] - 1);
    }
    sumgaps += N - arr[Q - 1];
    sort(gaps.begin(), gaps.end());
    long index = gaps.size() - 1;
    while (index >= 0 && M > 1)
    {
        sumgaps += gaps[index];
        index--;
        M--;
    }
    cout << N - sumgaps << endl;
}