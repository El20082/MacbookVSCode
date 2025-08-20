#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, K;
    cin >> N >> K;
    priority_queue<int> pq;
    vector<int> neg;
    long long ans = 0;
    for (int i = 0; i < N; ++i)
    {
        int nxt;
        cin >> nxt;
        if (nxt < 0)
            neg.push_back({nxt});
        else
        {
            pq.push(-nxt);
            ans += nxt;
        }
        if (pq.size() > K)
        {
            ans -= (-pq.top());
            pq.pop();
        }
    }
    sort(neg.begin(), neg.end());
    if (K <= 1)
    {
        cout << ans << "\n";
        return 0;
    }
    int cnt = pq.size();
    for (auto k : neg)
    {
        if (cnt + 2 <= K)
        {
            pq.push(k);
            ans += (-k);
            cnt += 2;
        }
        else if (cnt == K - 1)
        {
            int fir = -pq.top();
            pq.pop();
            if ((-k) > fir)
            {
                pq.push(k);
                ans += (-k);
                ans -= fir;
                cnt += 1;
            }
            else
                break;
        }
        else
        {
            int fir = -pq.top();
            pq.pop();
            int snd = -pq.top();
            pq.pop();
            if ((-k) <= fir + snd)
                break;
            pq.push(k);
            ans += (-k);
            ans -= (fir + snd);
        }
    }

    cout << ans << "\n";
}