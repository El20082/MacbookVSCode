#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, K;
    cin >> N >> K;
    int arr[N + 2];
    int temp[N + 2];
    arr[0] = 0, arr[N + 1] = 0;
    for (int i = 1; i <= N; ++i)
        cin >> arr[i];
    vector<int> good;
    for (int i = 1; i <= N; ++i)
    {
        if (arr[i] > 1)
        {
            bool poss = true;
            for (int z = 1; z <= N; ++z)
            {
                temp[z] = arr[z] - 2;
            }
            if (i == 1)
                temp[N] += 1;
            if (i == N)
                temp[1] += 1;
            else
            {
                temp[1] += 1;
                temp[N] += 1;
                temp[i] -= 1;
            }
            if (temp[1] < 0)
            {
                poss = false;
                break;
            }
            for (int z = 2; z <= N; ++z)
            {
                if (temp[z] < 0)
                {
                    poss = false;
                    break;
                }
                temp[z] -= temp[z - 1];
                if (temp[z] != 0)
                {
                    poss = false;
                    break;
                }
            }
            if (poss)
                good.push_back(i);
        }
    }
    if (good.size() == 0)
    {
        cout << -1 << "\n";
        return 0;
    }
    cout << good.size() << "\n";
    cout << good[0];
    for (int i = 1; i < good.size(); ++i)
        cout << " " << good[i];
    cout << "\n";
}