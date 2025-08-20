#include <bits/stdc++.h>
using namespace std;

#define int long long

int arr[4][4];
int xs = 0;
int non = -1e6 - 1;

void solvec(int j)
{
    if (arr[1][j] == non && arr[2][j] != non && arr[3][j] != non)
    {
        arr[1][j] = 2 * arr[2][j] - arr[3][j];
        xs -= 1;
    }
    if (arr[1][j] != non && arr[2][j] == non && arr[3][j] != non)
    {
        arr[2][j] = (arr[1][j] + arr[3][j]) / 2;
        xs -= 1;
    }
    if (arr[1][j] != non && arr[2][j] != non && arr[3][j] == non)
    {
        arr[3][j] = 2 * arr[2][j] - arr[1][j];
        xs -= 1;
    }
}

void solver(int i)
{
    if (arr[i][1] == non && arr[i][2] != non && arr[i][3] != non)
    {
        arr[i][1] = 2 * arr[i][2] - arr[i][3];
        xs -= 1;
    }
    if (arr[i][1] != non && arr[i][2] == non && arr[i][3] != non)
    {
        arr[i][2] = (arr[i][1] + arr[i][3]) / 2;
        xs -= 1;
    }
    if (arr[i][1] != non && arr[i][2] != non && arr[i][3] == non)
    {
        arr[i][3] = 2 * arr[i][2] - arr[i][1];
        xs -= 1;
    }
}

void solve()
{
    while (true)
    {
        int store = xs;
        solvec(1);
        solvec(2);
        solvec(3);
        solver(1);
        solver(2);
        solver(3);
        if (xs == store)
            break;
    }
}

bool print()
{
    if (xs == 0)
    {
        cout << arr[1][1] << " " << arr[1][2] << " " << arr[1][3] << endl;
        cout << arr[2][1] << " " << arr[2][2] << " " << arr[2][3] << endl;
        cout << arr[3][1] << " " << arr[3][2] << " " << arr[3][3] << endl;
        return true;
    }
    return false;
}

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    for (int i = 1; i <= 3; ++i)
    {
        for (int j = 1; j <= 3; ++j)
        {
            string nxt;
            cin >> nxt;
            if (nxt == "X")
            {
                arr[i][j] = non;
                xs += 1;
            }
            else
                arr[i][j] = stoi(nxt);
        }
    }
    solve();
    if (print())
        return 0;
    if (arr[2][2] == non)
    {
        arr[2][2] = 0;
        xs -= 1;
        solve();
    }
    if (print())
        return 0;
    if (arr[1][2] == non)
    {
        arr[1][2] = 0;
        xs -= 1;
        solve();
    }
    if (print())
        return 0;
    if (arr[2][1] == non)
    {
        arr[2][1] = 0;
        xs -= 1;
        solve();
    }
    if (print())
        return 0;
    if (arr[1][1] == non)
    {
        arr[1][1] = 0;
        xs -= 1;
        solve();
    }
    print();
}