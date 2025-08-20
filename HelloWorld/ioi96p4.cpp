#include <bits/stdc++.h>
using namespace std;

int arr[1001];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    int c1 = 0, c2 = 0, c3 = 0;
    for (int i = 1; i <= N; ++i)
    {
        int x;
        cin >> x;
        arr[i] = x;
        if (x == 1)
            c1 += 1;
        if (x == 2)
            c2 += 1;
        if (x == 3)
            c3 += 1;
    }
    c2 += c1;
    c3 += c2;
    queue<int> two;
    queue<int> three;
    vector<pair<int, int>> swaps;
    if (c1 != 0)
    {
        for (int i = 1; i <= c1; ++i)
        {
            if (arr[i] == 2)
                two.push(i);
            if (arr[i] == 3)
                three.push(i);
        }
        for (int i = c1 + 1; i <= c2 && !two.empty(); ++i)
        {
            if (arr[i] == 1)
            {
                arr[i] = 2;
                arr[two.front()] = 1;
                swaps.push_back({two.front(), i});
                two.pop();
            }
        }
        for (int i = c2 + 1; i <= c3 && !three.empty(); ++i)
        {
            if (arr[i] == 1)
            {
                arr[i] = 3;
                arr[three.front()] = 1;
                swaps.push_back({three.front(), i});
                three.pop();
            }
        }
        for (int i = c1 + 1; i <= c2 && !three.empty(); ++i)
        {
            if (arr[i] == 1)
            {
                arr[i] = 3;
                arr[three.front()] = 1;
                swaps.push_back({three.front(), i});
                three.pop();
            }
        }
        for (int i = c2 + 1; i <= c3 && !two.empty(); ++i)
        {
            if (arr[i] == 1)
            {
                arr[i] = 2;
                arr[two.front()] = 1;
                swaps.push_back({two.front(), i});
                two.pop();
            }
        }
    }
    three = queue<int>();
    if (c2 != 0)
    {
        for (int i = c1 + 1; i <= c2; ++i)
        {
            if (arr[i] == 3)
                three.push(i);
        }
        for (int i = c2 + 1; i <= c3; ++i)
        {
            if (arr[i] == 2)
            {
                arr[i] = 3;
                arr[three.front()] = 2;
                swaps.push_back({three.front(), i});
                three.pop();
            }
        }
    }
    cout << swaps.size() << "\n";
    for (auto k : swaps)
        cout << k.first << " " << k.second << "\n";
}