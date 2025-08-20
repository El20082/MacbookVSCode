#include <bits/stdc++.h>
using namespace std;
int main() {
    int N; cin >> N;
    vector<int> adjList[N + 1];
    int vis[N + 1];
    fill(vis, vis + N + 1, 0);
    queue<int> que;
    vis[1] = 1;
    que.push({1});
    while (!que.empty()) {
        int cur = que.front();
        que.pop();
        for (int x: adjList[cur]) {
            if (vis[x] == 0) {
                if (vis[cur] == -1) vis[x] = 1;
                else vis[x] = -1;
                que.push(x);
            }
        }
    }

}