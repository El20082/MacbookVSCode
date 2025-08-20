#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    long N, D;
    cin >> N >> D;
    set<long> nums;
    set<long> maybe;
    maybe.insert(0);
    for (int i = 0; i < N; ++i)
    {
        long nxt;
        cin >> nxt;
        nums.insert(nxt);
        maybe.insert((nxt % D + 1) % D);
    }
    long ans = 0;
    for (long i : maybe)
    {
        long streak = 0, last = -1;
        for (long nxt : nums)
        {
            nxt = (nxt - i) / D;
            if (nxt < 0) continue;
            if (last == -1)
            {
                last = nxt;
                streak = 1;
            }
            else
            {
                if (nxt == last + 1)
                {
                    streak++;
                    last++;
                }
                else if (nxt != last)
                {
                    ans = max(ans, streak);
                    streak = 1;
                    last = nxt;
                }
            }
        }
        ans = max(ans, streak);
    }
    cout << ans << endl;
}