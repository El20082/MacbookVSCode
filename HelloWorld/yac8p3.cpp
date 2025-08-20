#include <bits/stdc++.h>
using namespace std;

vector<int> adjList[1000001];
map<int, int> ores[10000001];

void find(int x)
{
    for (int k : adjList[x])
    {
        find(k);
        for (auto ore : ores[k])
        {
            ores[x][ore.first] += ores[k][ore.first];
        }
    }
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    for (int i = 1; i <= N; ++i)
    {
        int x;
        cin >> x;
        adjList[x].push_back(i);
    }
    for (int i = 1; i <= N; ++i)
    {
        int k;
        cin >> k;
        for (int z = 0; z < k; ++z)
        {
            int ore;
            cin >> ore;
            if (ores[i].count(ore) < 1)
                ores[i][ore] = 0;
            ores[i][ore] += 1;
        }
    }
    find(0);
    for (int i = 1; i <= N; ++i)
    {
        vector<int> arr;
        for (auto k : ores[i])
        {
            if (k.second != 0)
            {
                arr.push_back(k.second);
            }
        }
        sort(arr.begin(), arr.end());
        long long max = 0;
        for (int i = 0; i < arr.size() - 1; ++i)
        {
            if ((arr.size() - i) * arr[i] >= max)
            {
                max = (arr.size() - i) * arr[i];
            }
            else
                break;
        }
        /*
        cout << "number " << i << endl;
        int l = 0, r = arr.size() - 1;
        int max = 0;
        while (l < r)
        {
            int m = l + (r - l) / 2;
            cout << l << " " << r << " " << m << " " << arr[m] << endl;
            if ((arr.size() - m) * arr[m] >= max)
            {
                max = (arr.size() - m) * arr[m];
                l = m + 1;
            }
            else
            {
                r = m - 1;
            }
        }
        */
        cout << max << "\n";
    }
}