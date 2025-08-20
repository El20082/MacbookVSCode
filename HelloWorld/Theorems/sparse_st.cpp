#include <bits/stdc++.h>
using namespace std;

struct node
{
    long mini = LONG_MAX, L, R;
    node *left, *right;

    void update(long i, long val)
    {
        if (i < L || R < i)
            return;
        if (L == R)
        {
            mini = val;
            left = NULL;
            right = NULL;
        }
        else
        {
            long m = (L + R) / 2;
            if (left == NULL)
            {
                left = new node();
                left->L = L;
                left->R = m;
            }
            if (right == NULL)
            {
                right = new node();
                right->L = m + 1;
                right->R = R;
            }

            left->update(i, val);
            right->update(i, val);
            mini = min(left->mini, right->mini);
        }
    }

    long query(long i, long j)
    {
        if (R < i || L > j)
            return LONG_MAX;
        if (i <= L && R <= j)
            return mini;
        long m = (L + R) / 2;
        long res = LONG_MAX;
        if (left != NULL)
            res = min(res, left->query(i, j));
        if (right != NULL)
            res = min(res, right->query(i, j));
        return res;
    }
};

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    long N, M;
    cin >> N >> M;
    node *root = new node();
    root->L = 1;
    root->R = pow(2, ceil(log2(N)));
    for (int i = 1; i <= N; ++i)
    {
        long val;
        cin >> val;
        root->update(i, val);
    }
    for (int i = 0; i < M; ++i)
    {
        char cmd;
        cin >> cmd;
        if (cmd == 'Q')
        {
            long L, R;
            cin >> L >> R;
            cout << root->query(L + 1, R + 1) << endl;
        }
        if (cmd == 'M')
        {
            long pos, val;
            cin >> pos >> val;
            root->update(pos + 1, val);
        }
    }
}