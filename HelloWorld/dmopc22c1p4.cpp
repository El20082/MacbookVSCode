#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, K, T;
    cin >> N >> K >> T;
    if (K == 2)
    {
        for (int z = 0; z < T; ++z)
        {
            int fir = 0, snd = 0;
            for (int i = 1; i <= N; ++i)
            {
                int nxt;
                cin >> nxt;
                if (fir == 0 && snd == 0)
                {
                    if (nxt != 0)
                    {
                        fir = nxt;
                        snd = i - fir;
                    }
                }
                else
                {
                    if (nxt == 0)
                        fir += 1;
                    else
                        snd += 1;
                }
            }
            cout << fir << " " << snd << "\n";
        }
    }
    else
    {
        for (int z = 0; z < T; ++z)
        {
            stack<int> nums;
            for (int i = 1; i <= N; ++i)
            {
                int nxt;
                cin >> nxt;
                int sum = 0;
                stack<int> removed;
                while (!nums.empty() && nxt >= sum + nums.top())
                {
                    removed.push(nums.top());
                    sum += nums.top();
                    nums.pop();
                }
                if (nums.empty())
                    nums.push(1);
                else if (nxt == sum)
                {
                    int store = nums.top();
                    nums.pop();
                    nums.push(store + 1);
                }
                else
                {
                    int store = nums.top();
                    nums.pop();
                    nums.push(store - nxt + sum + 1);
                    nums.push(nxt - sum);
                }
                while (!removed.empty())
                {
                    nums.push(removed.top());
                    removed.pop();
                }
            }
            int size = nums.size();
            cout << nums.top();
            nums.pop();
            while (!nums.empty())
            {
                cout << " " << nums.top();
                nums.pop();
            }
            for (int i = size + 1; i <= K; ++i)
                cout << " " << 0;
            cout << "\n";
        }
    }
}