#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int A, B, C;
    cin >> A >> B >> C;
    double t = ((float)A / (40 * 1000) + (float)B / (60 * 1000) + (float)C / (70 * 1000)) * 60;
    cout << fixed;
    cout << setprecision(2);
    cout << t;
}