#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M;
    cin >> N >> M;
    int arr[N];
    for (int i = 0; i < N; ++i)
        cin >> arr[i];
    sort(arr, arr + N);
    int l = 0, r = N - 1;
    stack<int> left;
    vector<int> ans;
    while (l <= r)
    {
        ans.push_back(arr[l]);
        cout << "cur " << l << " " << arr[l] << "\n";
        while (arr[l] + arr[r] >= M && r != l)
        {
            left.push(arr[r]);
            r -= 1;
        }
        cout << "works " << r << " " << arr[r] << "\n";
        if (!left.empty())
        {
            ans.push_back(left.top());
            left.pop();
        }
        else if (N % 2 == 1 && l == N / 2)
            break;
        else
        {
            cout << -1 << "\n";
            return 0;
        }
        l += 1;
    }
    while (!left.empty())
    {
        ans.push_back(left.top());
        left.pop();
    }
    cout << ans[0];
    for (int i = 1; i < ans.size(); ++i)
        cout << " " << ans[i];
    cout << "\n";
}