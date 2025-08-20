#include <bits/stdc++.h>
using namespace std;

vector<string> h;
queue<string> dp;
string p1 = "", p2 = "";

bool check(string a, string b)
{
    if (a.length() == 3 && b.length() == 3)
    {
        if ((a[0] == b[0]) + (a[1] == b[1]) + (a[2] == b[2]) == 2)
            return true;
        else
            return false;
    }
    if (a.length() == 1 && b.length() == 3)
    {
        if ((a[0] == b[0]) || (a[0] == b[1]) || (a[0] == b[2]))
            return true;
        else
            return false;
    }
    if (a.length() == 3 && b.length() == 1)
    {
        if ((b[0] == a[0]) || (b[0] == a[1]) || (b[0] == a[2]))
            return true;
        else
            return false;
    }
    if (a[0] == b[0])
        return true;
    return false;
}

bool find()
{
    bool found = false;
    int cur = 0;
    while (cur < h.size())
    {
        if (check(h[cur], p1))
        {
            p1 = h[cur];
            h.erase(h.begin() + cur);
            found = true;
            break;
        }
        if (check(h[cur], p2))
        {
            p2 = h[cur];
            h.erase(h.begin() + cur);
            found = true;
            break;
        }
        cur += 1;
    }
    return found;
}

string printResult(string piles, string hand, string drawPile)
{
    string cur = "";
    for (int i = 0; i < hand.size(); ++i)
    {
        if (hand[i] == ' ')
        {
            h.push_back(cur);
            cur = "";
        }
        else
            cur += hand[i];
    }
    h.push_back(cur);
    //----------------------------
    cur = "";
    for (int i = 0; i < drawPile.size(); ++i)
    {
        if (drawPile[i] == ' ')
        {
            dp.push(cur);
            cur = "";
        }
        else
            cur += drawPile[i];
    }
    if (cur != "")
        dp.push(cur);

    cur = "";
    for (int i = 0; i < piles.length(); ++i)
    {
        if (piles[i] == ' ')
        {
            p1 = cur;
            cur = "";
        }
        else
            cur += piles[i];
    }
    p2 = cur;

    cout << h.size() << " " << dp.size() << " " << p1 << " " << p2 << "\n";

    while (find())
    {
        for (auto k : h)
            cout << k << " ";
        cout << "\n";
        cout << "res " << p1 << " " << p2 << "\n";
    }
    cout << "fir\n";
    for (auto k : h)
        cout << k << " ";
    cout << "\n";
    cout << "res " << p1 << " " << p2 << "\n";
    while (true)
    {
        if (dp.empty())
            break;

        while (!dp.empty() && h.size() < 7)
        {
            h.push_back(dp.front());
            dp.pop();
        }

        cout << "added\n";
        for (auto k : h)
            cout << k << " ";
        cout << "\n";

        int store = h.size();

        while (find())
        {
            for (auto k : h)
                cout << k << " ";
            cout << "\n";
            cout << "res " << p1 << " " << p2 << "\n";
        }

        cout << "remov\n";
        for (auto k : h)
            cout << k << " ";
        cout << "\n";
        cout << "res " << p1 << " " << p2 << "\n";
        if (h.size() == store)
            break;
    }
    cout << "wtf " << h[0] << " end\n";
    return to_string(h.size()) + " " + p1 + " " + p2;
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int cnt = 0;
    string piles = "1 2", hand = "1 1 1 1 1 1 1", drawPile = "";
    cout << printResult(piles, hand, drawPile) << "\n";
}