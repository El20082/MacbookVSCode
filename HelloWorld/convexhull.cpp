#include <bits/stdc++.h>
using namespace std;

bool cmp(pair<int, int> a, pair<int, int> b)
{
    return a<b;
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    vector<pair<int, int>> points;
    int N;
    int leftx = INT_MAX;
    int lefty = 0;
    for (int i = 0; i < N; ++i) {
        int a, b;
        points.push_back({a,b});
        if (min(a, leftx) == a) {
            leftx = a;
            lefty = min(lefty, b);
        
        }
    }
    sort(points.begin(), points.end(), cmp);
    int curx, cury;
    while(curx != leftx && cury != lefty) {

    }


}