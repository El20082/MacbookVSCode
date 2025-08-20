#include <bits/stdc++.h>
using namespace std;

const int n = 1 << 17;

struct {
    int left = -1, right = -1;
    int min;
} st[n << 1];

long nxtfree = 0;

long query(int p, int L, int R, int i, int j) {
    if (i > j) return INT_MAX;
    if ((L >= i) && (R <= j)) {

        return st[p];
    }
    int m = (L + R)/2;
    long res = LONG_MAX;
    if (st.count(p << 1) > 0) res = min(res, query(p << 1, L, m, i, j));
    if (st.count((p << 1) + 1) > 0) res = min(res, query((p << 1) + 1, m + 1, R, i, j));
    return res;
}

void update(int p, int L, int R, int i, int val) {
    if (i < L || R < i) return;
    if (L == R) st[p] = val;
    else {
        int m = (L + R)/2;
        if ()
    }
}

void update(long i, long val)
{
    if (i < L || R < i) return;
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