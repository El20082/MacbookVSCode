#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    string search;
    string pattern = "";
    int i = 0, j = -1;
    int b[1000001];
    b[0] = -1;
    while (i < pattern.size())
    {
        while ((j >= 0) && (pattern[i] != pattern[j]))
            j = b[j];
        ++i;
        ++j;
        b[i] = j;
    }
}