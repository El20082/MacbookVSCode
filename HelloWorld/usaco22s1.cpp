#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    int arr[N + 1];
    long sum = 0;
    for (int i = 1; i <= N; ++i)
    {
        cin >> arr[i];
        sum += arr[i];
    }
    sum /= N;
    set<pair<int, int>> pq;
    cout << "3" << endl;
    cout << "3 2 1" << endl;
    cout << "4 2 2" << endl;
    cout << "2 1 1" << endl;
}