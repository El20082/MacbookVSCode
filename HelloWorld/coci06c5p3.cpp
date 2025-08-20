#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    string x, y;
    cin >> x >> y;
    int T;
    cin >> T;
    if (x == "federer")
    {
        string k;
        getline(cin, k);
        for (int z = 0; z < T; ++z)
        {
            string s;
            bool poss = true;
            getline(cin, s);
            int end = 0;

            while (end < s.length())
            {
                end += 4;
                string cur = s.substr(end - 4, end - 1);
                int a = cur[0] - '0', b = cur[2] - '0';
                if (a < b)
                {
                    poss = false;
                    break;
                }
            }
            if (poss)
                cout << "da" << endl;
            else
                cout << "ne" << endl;
        }
    }
    else if (y == "federer")
    {
        string k;
        getline(cin, k);
        for (int z = 0; z < T; ++z)
        {
            string s;
            bool poss = true;
            getline(cin, s);
            int end = 0;

            while (end < s.length())
            {
                end += 4;
                string cur = s.substr(end - 4, end - 1);
                int a = cur[0] - '0', b = cur[2] - '0';
                if (b < a)
                {
                    poss = false;
                    break;
                }
            }
            if (poss)
                cout << "da" << endl;
            else
                cout << "ne" << endl;
        }
    }
    else
    {
        string k;
        getline(cin, k);
        for (int z = 0; z < T; ++z)
        {
            string s;
            int cnt = 1;
            int ta = 0, tb = 0;
            bool poss = true;
            getline(cin, s);
            int end = 0;
            while (end < s.length())
            {
                end += 4;
                string cur = s.substr(end - 4, end - 1);
                int a = cur[0] - '0', b = cur[2] - '0';
                if (cnt > 3)
                {
                    poss = false;
                    break;
                }
                if (a == b)
                {
                    poss = false;
                    break;
                }
                if (a > b)
                {
                    ta += 1;
                    if (a < 6)
                    {
                        poss = false;
                        break;
                    }
                    if (cnt < 3 && a > 7)
                    {
                        poss = false;
                        break;
                    }
                    if (cnt < 3 && a == 7 && b == 6)
                        poss = true;
                    else if (a == 7 && a - b > 2)
                    {
                        poss = false;
                        break;
                    }
                    else if (a - b == 1)
                    {
                        poss = false;
                        break;
                    }
                }
                else
                {
                    tb += 1;
                    if (b < 6)
                    {
                        poss = false;
                        break;
                    }
                    if (cnt < 3 && b > 7)
                    {
                        poss = false;
                        break;
                    }
                    if (cnt < 3 && b == 7 && a == 6)
                        poss = true;
                    else if (b == 7 && b - a > 2)
                    {
                        poss = false;
                        break;
                    }
                    else if (b - a == 1)
                    {
                        poss = false;
                        break;
                    }
                }
                cnt += 1;
            }
            if (!poss)
            {
                cout << "ne" << endl;
                continue;
            }
            if ((ta == 1 && tb == 0) || (ta == 0 && tb == 1) || (ta == 1 && tb == 1) || (ta == 3 || tb == 3))
            {
                poss = false;
            }
            if (poss)
                cout << "da" << endl;
            else
                cout << "ne" << endl;
        }
    }
}