#include <bits/stdc++.h>
using namespace std;

int arr[5000001];
int pp[5000001];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    int mm = 0, ind = 0;
    for (int i = 1; i <= N; ++i)
    {
        cin >> arr[i];
        if (arr[i] >= mm)
        {
            mm = arr[i];
            ind = i;
        }
    }
    for (int i = 1; i <= N; ++i)
        cin >> pp[i];
    int req = mm, cur = mm;
    for (int i = ind - 1; i >= 1; --i)
    {
        cur = max(cur - pp[i], arr[i]);
        req = min(cur, req);
    }
    for (int i = N; i > ind; --i)
    {
        cur = max(cur - pp[i], arr[i]);
        req = min(cur, req);
    }
    cout << req << "\n";
}