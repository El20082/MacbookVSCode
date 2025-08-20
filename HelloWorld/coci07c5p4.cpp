#include <iostream>
#include <set>
#include <unordered_set>
#include <vector>
using namespace std;

int main()
{
    int N;
    scanf("%d", &N);
    vector<int> has[N];
    int cnt[][];
    int grid[N][3];
    for (int z = 0; z <= 2; ++z)
        for (int i = 0; i < N; ++i)
        {
            scanf("%d", &grid[i][z]);
            grid[i][z] -= 1;
            has[z][grid[i][z]].push_back(i);
        }
    unordered_set<int> del;
    for (int i = 0; i < N; ++i)
        if (!((has[0][i].empty() && has[1][i].empty() && has[2][i].empty()) || (!has[0][i].empty() && !has[1][i].empty() && !has[2][i].empty())))
            del.insert(i);
    int cnt = 0;
    unordered_set<int> clear;
    unordered_set<int> delnums;
    int num;
    while (!del.empty())
    {
        num = *del.begin();
        del.erase(del.begin());
        clear.clear();
        for (int k = 0; k <= 2; ++k)
            for (int x : has[k][num])
                clear.insert(x);
        delnums.clear();
        int num1, num2, num3;
        for (int x : clear)
        {
            cnt += 1;
            num1 = grid[x][0], num2 = grid[x][1], num3 = grid[x][2];

            auto k = remove(has[0][num1].begin(), has[0][num1].end(), x);
            has[1][num2].erase(has[1][num2].find(x));
            has[2][num3].erase(has[2][num3].find(x));
            delnums.insert(num1);
            delnums.insert(num2);
            delnums.insert(num3);
        }
        for (int i : delnums)
        {
            if (!((has[0][i].empty() && has[1][i].empty() && has[2][i].empty()) || (!has[0][i].empty() && !has[1][i].empty() && !has[2][i].empty())))
                del.insert(i);
            else if (del.count(i) > 0)
                del.erase(del.find(i));
        }
    }
    printf("%d", cnt);
}