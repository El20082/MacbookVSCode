#include <bits/stdc++.h>

using namespace std;

bool comp(pair<int, int> a, pair<int, int> b)
{
    cout << "c " << a.second << " " << b.second << "\n";
    cout << flush;
    int res;
    cin >> res;
    if (res == a.second)
        return false;
    else
        return true;
}

int main()
{
    cin.sync_with_stdio(false);
    cin.tie(0);
    int N, a, b, t;
    cout << flush;
    cin >> N >> a >> b >> t;
    vector<pair<int, int>> arr;
    for (int i = 1; i <= min(N, b); ++i)
    {
        cout << "h " << i << "\n";
        cout << flush;
        int val;
        cin >> val;
        arr.push_back(make_pair(val, i));
    }
    stable_sort(arr.begin(), arr.end());
    for (int i = b + 1; i <= N; ++i)
    {
        arr.push_back(make_pair(0, i));
        sort(arr.begin(), arr.end(), comp);
    }
    for (int i = 0; i < arr.size(); ++i)
    {
        if (arr.at(i).first == 0)
        {
            arr.at(i).first = i + 1;
        }
        int save = arr.at(i).first;
        arr.at(i).first = arr.at(i).second;
        arr.at(i).second = save;
    }
    sort(arr.begin(), arr.end());
    cout << "!";
    for (auto i : arr)
    {
        cout << " " << i.second;
    }
    cout << "\n";
    cout << flush;
}