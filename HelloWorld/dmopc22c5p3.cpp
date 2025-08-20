#include <bits/stdc++.h>
using namespace std;
int arr[30];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    int op = 0;
    for (int i = 0; i < N; ++i)
    {
        int nxt;
        cin >> nxt;
        int curh = log2(nxt);
        if (arr[curh] == -1 || arr[curh] == 0)
        {
            arr[curh] = 1;
            for (int i = curh - 1; i >= 0; --i)
            {
                if (arr[i] != -1)
                    arr[i] = arr[i] ^ ((nxt >> i) % 2);
            }
        }
        else
        {
            fill(arr, arr + 30, -1);
            op += 1;
        }
    }
    cout << op << "\n";
}