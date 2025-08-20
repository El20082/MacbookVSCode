#include <bits/stdc++.h>
using namespace std;

set<int> incr;
set<int> decr;
int arr[100001];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    for (int i = 1; i <= 2 * N - 1; ++i)
    {
        incr.insert(i);
        decr.insert(-i);
    }
    cin >> arr[1];
    incr.erase(arr[1]);
    decr.erase(-arr[1]);
    int last = arr[1];
    for (int i = 1; i < N; ++i)
    {
        int nxt;
        cin >> nxt;
        if (last == nxt)
        {
            arr[i * 2] = *incr.begin();
            arr[i * 2 + 1] = -*decr.begin();
            incr.erase(arr[i * 2]);
            incr.erase(arr[i * 2 + 1]);
            decr.erase(-arr[i * 2]);
            decr.erase(-arr[i * 2 + 1]);
        }
        else
        {
            if (last < nxt)
            {
                if (incr.count(nxt) < 0)
                {
                    arr[i * 2] = -*decr.begin();
                    incr.erase(arr[i * 2]);
                    decr.erase(-arr[i * 2]);
                    arr[i * 2 + 1] = -*decr.begin();
                    incr.erase(arr[i * 2 + 1]);
                    decr.erase(-arr[i * 2 + 1]);
                }
                else
                {
                    arr[i * 2] = nxt;
                    incr.erase(nxt);
                    decr.erase(-nxt);
                    arr[i * 2 + 1] = -*decr.begin();
                    incr.erase(arr[i * 2 + 1]);
                    decr.erase(-arr[i * 2 + 1]);
                }
            }
            else
            {
                if (incr.count(nxt) < 0)
                {
                    arr[i * 2] = *incr.begin();
                    incr.erase(arr[i * 2]);
                    decr.erase(-arr[i * 2]);
                    arr[i * 2 + 1] = *incr.begin();
                    incr.erase(arr[i * 2 + 1]);
                    decr.erase(-arr[i * 2 + 1]);
                }
                else
                {
                    arr[i * 2] = nxt;
                    incr.erase(nxt);
                    decr.erase(-nxt);
                    arr[i * 2 + 1] = *incr.begin();
                    incr.erase(arr[i * 2 + 1]);
                    decr.erase(-arr[i * 2 + 1]);
                }
            }
        }
        last = nxt;
    }
    cout << arr[1];
    for (int i = 2; i <= 2 * N - 1; ++i)
        cout << " " << arr[i];
    cout << "\n";
}