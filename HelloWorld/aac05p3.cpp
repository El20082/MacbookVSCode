#include <bits/stdc++.h>
using namespace std;

int main()
{
    int N; long K;
    cin >> N >> K;
    vector<pair<long, int>> arr[N + 1];
    long cnt[N + 1];
    for (int i = 0; i < N - 1; ++i)
    {
        int str, end; long skil;
        cin >> str >> end >> skil;
        arr[str].push_back(make_pair(skil, end));
    }
    for (int i = 1; i <= N; ++i)
    {
        cnt[i] = 0;
        sort(arr[i].begin(), arr[i].end());
    }
    queue<pair<long, int>> que;
    for (int i = 0; i < K; ++i)
    {
        long skil;
        cin >> skil;
        que.push(make_pair(skil, 1));
    }
    while (!que.empty())
    {
        long skil = que.front().first; int posi = que.front().second;
        que.pop();
        cnt[posi] += 1;
        vector<pair<long, int>> cur = arr[posi];
        if (cur.size() == 1) que.push(make_pair(skil, cur.at(0).second));
        else if (!cur.empty())
        {
            int L = 0, R = cur.size() - 1;
            while (R - L > 2)
            {
                int mid1 = L + (R - L) / 3;
                int mid2 = R - (R - L) / 3;
                if (abs(cur.at(mid1).first - skil) < abs(cur.at(mid2).first - skil))
                {
                    R = mid2;
                }
                else
                {
                    L = mid1;
                }
            }
            long ans = min(min(abs(cur.at(L).first - skil), abs(cur.at(L + 1).first - skil)), abs(cur.at(R).first - skil));
            if (ans == abs(cur.at(L).first - skil))
            {
                que.push(make_pair(skil, cur.at(L).second));
            }
            else if (ans == abs(cur.at(L + 1).first - skil))
            {
                que.push(make_pair(skil, cur.at(L + 1).second));
            }
            else
            {
                que.push(make_pair(skil, cur.at(R).second));
            }
        }
    }
    cout << cnt[1];
    for (int i = 2; i <= N; ++i)
        cout << " " << cnt[i];
    cout << endl;
}