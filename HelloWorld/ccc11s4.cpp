#include <bits/stdc++.h>
using namespace std;

vector<int> adjList[9];
int need[9], remain[9];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    for (int i = 1; i <= 8; ++i)
        cin >> remain[i];
    for (int i = 1; i <= 8; ++i)
    {
        cin >> need[i];
        remain[i] = max(0, remain[i] - need[i]);
        need[i] = max(0, need[i] - remain[i]);
    }
    for (int i = 1; i <= 8; ++i)
        adjList[8].push_back(i);
    adjList[]
}