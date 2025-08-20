#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    string cur;
    cin >> cur;
    deque<int> stk;
    vector<pair<int, int>> ranges;
    char bessie[] = {' ', 'b', 'e', 's', 's', 'i', 'e'};
    for (int i = cur.length() - 1; i >= 0; --i)
    {
        cout << i << " " << cur[i] << endl;
        if (cur[i] == 'e' || cur[i] == 'i' || cur[i] == 's' || cur[i] == 'b')
        {
            stk.push_back(-(int)cur[i]);
            if (cur[i] == 'e')
                stk.push_back(i);
        }
        if (cur[i] == 'b')
        {
            cout << "here " << endl;
            deque<int> stk_cpy = stk;
            deque<int> stk_v2;
            int cur = 7;
            int earliest = 0;
            int a = stk.size();
            for (int i = 0; i < a; ++i)
            {
                cout << i << " cur " << cur << endl;
                bool poss = false;
                for (int j = 6; j >= 1; --j)
                {
                    if (cur == j + 1 && stk.front() == -(int)bessie[j])
                    {
                        if (stk.front() == -(int)'e' && (cur == 7 || cur == 6))
                        {
                            if (cur == 6)
                            {
                                stk = stk_v2;
                            }
                            stk.pop_front();
                            earliest = stk.front();
                            stk.pop_front();
                        }
                        else
                        {
                            stk.pop_front();
                            stk_v2.pop_front();
                        }
                        cur -= 1;
                        poss = true;
                        break;
                    }
                }
                if (!poss)
                {
                    int store = stk.front();
                    stk.pop_front();
                    stk.push_back(store);
                }
            }
            cout << "cur " << cur << endl;
            if (cur != 1)
                stk = stk_cpy;
            else
            {
                cout << "here " << earliest << " " << i << endl;
                ranges.push_back({earliest, i});
            }
        }
    }
    reverse(ranges.begin(), ranges.end());
    for (auto x : ranges)
        cout << "{" << x.first << " " << x.second << "}" << endl;
    long long nums[ranges.size() + 1][3];
    cout << "here" << endl;
    nums[0][1] = nums[0][2] = ranges[0].first + 1;
    nums[ranges.size()][1] = nums[ranges.size()][2] = cur.length() - ranges[ranges.size() - 1].second;
    for (int i = 1; i <= ranges.size() - 1; ++i)
    {
        nums[i][2] = ranges[i].second - ranges[i - 1].second;
        nums[i][1] = ranges[i].first - ranges[i - 1].first;
    }

    for (int i = 0; i <= ranges.size(); ++i)
        cout << nums[i][1] << " ";
    cout << endl;
    for (int i = 0; i <= ranges.size(); ++i)
        cout << nums[i][2] << " ";
    cout << endl;

    long long ans = 0;
    for (int i = 0; i <= ranges.size(); ++i)
    {
        for (int j = i; j <= ranges.size(); ++j)
        {
            ans += nums[i][1] * nums[j][2] * (j - i + 1);
            cout << nums[i][1] << " " << nums[j][2] << endl;
        }
    }
    cout << ans << endl;
}