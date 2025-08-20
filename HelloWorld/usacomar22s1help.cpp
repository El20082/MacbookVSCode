#include <bits/stdc++.h>
using namespace std;

int main()
{
    set<long long> arr[19];
    for (long long i = 1; i <= pow(2, 18); ++i)
    {
        long long num = 0;
        long long N = i;
        while (N > 0)
        {
            N = N & (N - 1);
            num++;
        }
        arr[num].insert(i);
    }
    cout << "done " << endl;
}