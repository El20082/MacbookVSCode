#include <bits/stdc++.h>
using namespace std;
int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    bool sieves[N + 1];
    fill(sieves, sieves + N + 1, false);
    set<pair<int, int>> primes;
    for (int i = 2; i <= N; ++i)
    {
        if (!sieves[i])
        {
            for (int ii = 2; ii <= N / i; ++ii)
                sieves[i * ii] = true;
            primes.insert({i, -1});
        }
    }
    set<int> cur;
    int arr[N];
    set<int> adjList[N + 1];
    for (int i = 0; i < N; ++i)
    {
        int num;
        cin >> num;
        arr[i] = num;
        int last = -1;
        while (num > 1)
        {
            for (auto a : primes)
            {
                pair<int, int> cpy = a;
                if (num % cpy.first == 0)
                {
                    while (num % cpy.first == 0)
                        num /= cpy.first;
                    if (cpy.second != -1)
                    {
                        last = max(last, cpy.second);
                    }
                    primes.erase(primes.find(a));
                    primes.insert({cpy.first, i});
                    break;
                }
            }
        }
        if (last == -1)
            cur.insert(arr[i]);
        else
            adjList[arr[last]].insert(arr[i]);
        /*
        for (int x : cur)
        {
            cout << "in cur " << x << endl;
        }
        for (int i = 1; i <= N; ++i)
        {
            cout << "conec " << i << endl;
            for (int x : adjList[i])
            {
                cout << "adj " << x << endl;
            }
        }
        */
    }
    vector<int> fin;
    while (!cur.empty())
    {
        int nxt = *prev(cur.end());
        cur.erase(prev(cur.end()));
        fin.push_back(nxt);
        cur.insert(adjList[nxt].begin(), adjList[nxt].end());
    }
    cout << fin.at(0);
    int cnt = 0;
    for (int a : fin)
    {
        if (cnt != 0)
            cout << " " << a;
        else
            cnt += 1;
    }
    cout << endl;
}