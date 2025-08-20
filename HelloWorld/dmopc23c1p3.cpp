#include <bits/stdc++.h>
using namespace std;

int arr[5001];
int clrs_str[5001];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cout << flush;
    int N;
    cin >> N;
    int lst_clr = 1;
    arr[1] = 1;
    clrs_str[1] = 1;
    vector<int> order;
    order.push_back(1);
    for (int i = 2; i <= N; ++i)
    {
        cout << "? " << 1 << " " << i << "\n";
        cout << flush;
        int n;
        cin >> n;
        if (n > lst_clr)
        {
            arr[i] = n;
            lst_clr += 1;
            clrs_str[n] = i;
            order.insert(n);
        }
        else
        {
            int ind = -1;
            for (int j = 0; j < order.size() - 1; ++j)
            {
                cout << "? " << clrs_str[order[j]] << " " << i << "\n";
                cout << flush;
                int nxt;
                cin >> nxt;
                if (nxt == j + 1)
                {
                    ind = order[j];
                    break;
                }
            }
            if (ind == -1)
                arr[i] = order[order.size() - 1];
            else
            {
                arr[i] = ind;
                clrs_str[ind] = i;
                order.erase()
                    order.insert(ind);
            }
        }
    }
    cout << "!";
    for (int i = 1; i <= N; ++i)
        cout << " " << arr[i];
    cout << endl;
    cout << flush;
}