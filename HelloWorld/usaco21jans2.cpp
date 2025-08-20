#include <bits/stdc++.h>
using namespace std;

int arr[100001];
int back[100002];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, Q;
    cin >> N >> Q;
    string s;
    cin >> s;
    arr[0] = 0;
    stack<int> stk;
    for (int i = 1; i <= N; ++i)
    {
        arr[i] = arr[i - 1];
        int cur = (int)(s[i - 1]);
        while (!stk.empty() && stk.top() > cur)
            stk.pop();
        if (stk.empty() || stk.top() != cur)
        {
            stk.push(cur);
            arr[i] += 1;
        }
    }
    back[N + 1] = 0;
    stack<int> stk1;
    for (int i = N; i >= 1; --i)
    {
        back[i] = back[i + 1];
        int cur = (int)(s[i - 1]);
        while (!stk1.empty() && stk1.top() > cur)
            stk1.pop();
        if (stk1.empty() || stk1.top() != cur)
        {
            stk1.push(cur);
            back[i] += 1;
        }
    }
    for (int i = 0; i < Q; ++i)
    {
        int a, b;
        cin >> a >> b;
        cout << arr[a - 1] + back[b + 1] << "\n";
    }
}