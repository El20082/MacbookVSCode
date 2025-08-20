#include <bits/stdc++.h>
using namespace std;
const int x = 1 << 20;
int mins[11], maxs[11];

class Node
{
public:
    Node *left, *right; // children nodes
    int from, to;       // corresponding interval [from, to]
    int opmin, opmax;   // min/max operation applied on interval
    void minimize(int l, int r, int t);
    void maximize(int l, int r, int t);
};

void Node::minimize(int l, int r, int t)
{
    if (from == l && to == r)
    {
        opmin = min(opmin, t);
        opmax = min(opmin, opmax);
    }
    else
    {
        left->minimize(left->from, left->to, opmin);
        left->maximize(left->from, left->to, opmax);
        right->minimize(right->from, right->to, opmin);
        right->maximize(right->from, right->to, opmax);
        if (r <= left->to)
            left->minimize(l, r, t);
        else if (l >= right->from)
            right->minimize(l, r, t);
        else
        {
            left->minimize(l, left->to, t);
            right->minimize(right->from, r, t);
        }
    }
}

void Node::maximize(int l, int r, int t)
{
    cout << "max " << from << " " << to << " " << t << endl;
    if (from == l && to == r)
    {
        cout << "change " << l << " " << r << " " << t << endl;
        opmax = max(opmax, t);
        opmin = max(opmin, opmax);
        cout << "to " << opmin << " " << opmax << endl;
    }
    else
    {
        left->minimize(left->from, left->to, opmin);
        left->maximize(left->from, left->to, opmax);
        right->minimize(right->from, right->to, opmin);
        right->maximize(right->from, right->to, opmax);
        if (r <= left->to)
            left->maximize(l, r, t);
        else if (l >= right->from)
            right->maximize(l, r, t);
        else
        {
            left->maximize(l, left->to, t);
            right->maximize(right->from, r, t);
        }
    }
}

void build(Node *cur, int L, int R)
{
    cur->from = L;
    cur->to = R;
    cur->opmin = 0;
    cur->opmax = 2000000;
    cur->left = new Node;
    cur->right = new Node;
    if (L == R)
        return;
    int m = (L + R) / 2;
    build(cur->left, L, m);
    build(cur->right, m + 1, R);
}

void find(Node *cur, int n)
{
    int l = cur->from, r = cur->to;
    if (l == r)
    {
        if (l <= n)
        {
            mins[l] = cur->opmin;
            maxs[l] = cur->opmax;
        }
        return;
    }
    find(cur->left, n);
    find(cur->right, n);
}

void buildWall(int n, int k, int op[], int left[], int right[], int height[], int finalHeight[])
{
    Node *str = new Node;
    build(str, 1, x);
    cout << "fin " << endl;
    find(str, n);
    for (int i = 1; i < 2; ++i)
    {
        cout << "Here" << endl;
        if (op[i] == 1)
        {
            cout << left[i] + 1 << " " << right[i] + 1 << " " << height[i] << endl;
            str->maximize(left[i] + 1, right[i] + 1, height[i]);
        }
        else
            str->minimize(left[i] + 1, right[i] + 1, height[i]);
        find(str, n);
        for (int i = 1; i <= 10; ++i)
            cout << mins[i] << " ";
        cout << endl;
        for (int i = 1; i <= 10; ++i)
            cout << maxs[i] << " ";
        cout << endl;
        cout << endl;
    }
    find(str, n);
    for (int i = 1; i <= 10; ++i)
        cout << mins[i] << " ";
    cout << endl;
    for (int i = 1; i <= 10; ++i)
        cout << maxs[i] << " ";
    cout << endl;
}

int main()
{
    int op[6] = {1, 2, 2, 1, 1, 2};
    int left[6] = {1, 4, 3, 0, 2, 6};
    int right[6] = {8, 9, 6, 5, 2, 7};
    int height[6] = {4, 1, 5, 3, 5, 0};
    int finalheight[6];
    buildWall(10, 6, op, left, right, height, finalheight);
}