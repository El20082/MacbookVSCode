#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int T, N;
    cin >> T >> N;
    long nums[N];
    long sum = 0;
    for (int i = 0; i < N; ++i)
    {
        cin >> nums[i];
        sum += nums[i];
    }
    long lim = (long)ceil((double)sum / 2);
    vector<long> arr[lim + 1];
    vector<long> insert;
    insert.push_back(0);
    arr[nums[0]] = insert;
    for (int i = 1; i < N; ++i)
    {
        int x = nums[i];
        for (int j = lim - x; j >= 0; --j)
        {
            if (!arr[j].empty() && arr[j + x].empty())
            {
                vector<long> nxt = arr[j];
                nxt.push_back(i);
                arr[j + x] = nxt;
            }
        }
        insert.clear();
        insert.push_back(i);
        arr[x] = insert;
    }
    long ans[N];
    fill(ans, ans + N, -1);
    for (long i = lim; i >= 0; --i)
    {
        if (!arr[i].empty())
        {
            long cnt = 0;
            for (long k : arr[i])
            {
                ans[k] = cnt;
                cnt += nums[k];
            }
            cnt = 0;
            for (int j = 0; j < N; ++j)
                if (ans[j] == -1)
                {
                    ans[j] = cnt;
                    cnt += nums[j];
                }
            break;
        }
    }
    for (int i = 0; i < N - 1; ++i)
        cout << ans[i] << " ";
    cout << ans[N - 1] << endl;
}