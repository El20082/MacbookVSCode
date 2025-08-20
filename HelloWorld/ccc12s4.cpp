#include <bits/stdc++.h>
using namespace std;

string stringify(vector<int> board[], int N)
{
    string ans = "";
    for (int i = 0; i < N; ++i)
    {
        for (int a : board[i])
        {
            string add = to_string(a);
            ans.append(add);
        }
        ans.append("/");
    }
    return ans;
}

int main()
{
    int N;
    while (cin >> N)
    {
        if (N == 0)
            return 0;
        set<string> vis;
        queue<pair<string, int>> que;
        string fir = "";
        for (int i = 0; i < N; ++i)
        {
            int a;
            cin >> a;
            string add = to_string(a);
            add.append("/");
            fir.append(add);
        }
        string end = "";
        for (int i = 1; i <= N; ++i)
        {
            string add = to_string(i);
            add.append("/");
            end.append(add);
        }
        que.push(make_pair(fir, 0));
        bool ans = false;
        while (!que.empty())
        {
            pair<string, int> cur = que.front();
            que.pop();
            vector<int> board[N];
            int cnt = 0;
            for (char c : cur.first)
            {
                if (c == '/')
                    cnt++;
                else
                    board[cnt].push_back(c - '0');
            }
            string cur_str = stringify(board, N);
            for (int i = 0; i < N; ++i)
            {
                if (board[i].size() > 0)
                {
                    if (i - 1 >= 0 && (board[i - 1].empty() || board[i - 1].at(board[i - 1].size() - 1) > board[i].at(board[i].size() - 1)))
                    {
                        vector<int> board_cpy[N];
                        copy(board, board + N, board_cpy);
                        int a = board_cpy[i].at(board_cpy[i].size() - 1);
                        board_cpy[i].pop_back();
                        board_cpy[i - 1].push_back(a);
                        string str = stringify(board_cpy, N);
                        if (end == str)
                        {
                            cout << cur.second + 1 << endl;
                            ans = true;
                            break;
                        }
                        if (vis.count(str) < 1)
                        {
                            vis.insert(str);
                            que.push(make_pair(str, cur.second + 1));
                        }
                    }
                    if (i + 1 < N && (board[i + 1].empty() || board[i + 1].at(board[i + 1].size() - 1) > board[i].at(board[i].size() - 1)))
                    {
                        vector<int> board_cpy[N];
                        copy(board, board + N, board_cpy);
                        int a = board_cpy[i].at(board_cpy[i].size() - 1);
                        board_cpy[i].pop_back();
                        board_cpy[i + 1].push_back(a);
                        string str = stringify(board_cpy, N);
                        if (end == str)
                        {
                            cout << cur.second + 1 << endl;
                            ans = true;
                            break;
                        }
                        if (vis.count(str) < 1)
                        {
                            vis.insert(str);
                            que.push(make_pair(str, cur.second + 1));
                        }
                    }
                }
            }
        }
        if (!ans)
            cout << "IMPOSSIBLE" << endl;
    }
}