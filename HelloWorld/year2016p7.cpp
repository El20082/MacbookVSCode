#include <bits/stdc++.h>
using namespace std;
#define int long long

int arr[100001];

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, K;
    cin >> N >> K;
    for (int i = 1; i <= N; ++i)
        cin >> arr[i];
    int T;
    cin >> T;
    for (int zz = 0; zz < T; ++zz)
    {
        int a, b;
        cin >> a >> b;
        int ans = 1, ansl = a, ansr = a;
        int r = a;
        set<int> nums;
        nums.insert(arr[a]);
        for (int l = a; l <= b; ++l)
        {
            while (r + 1 <= b && abs(*prev(nums.end()) - arr[r + 1]) <= K && abs(arr[r + 1] - *nums.begin()) <= K)
            {
                r += 1;
                nums.insert(arr[r]);
            }
            if (r - l + 1 > ans)
            {
                ans = r - l + 1;
                ansl = l;
                ansr = r;
            }
            nums.erase(nums.find(arr[l]));
            if (l == r)
            {
                nums.insert(arr[l + 1]);
                r += 1;
            }
        }
        cout << ansl << " " << ansr << "\n";
    }
}