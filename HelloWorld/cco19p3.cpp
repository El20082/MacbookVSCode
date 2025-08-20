#include <bits/stdc++.h>
using namespace std;

int N;
vector<int> adjList[200001];
int sizes[200001];
int num_ppl[200001];
int num_lttrs[200001];
int sum_ppl = 0;

int get_size(int node, int parent)
{
    sizes[node] = num_ppl[node];
    for (int i : adjList[node])
    {
        if (i != parent)
        {
            sizes[node] += get_size(i, node);
        }
    }
    return sizes[node];
}

int get_centroid(int node, int parent)
{
    for (int i : adjList[node])
        if (i != parent && sizes[i] * 2 > sum_ppl)
            return get_centroid(i, node);
    return node;
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;

    for (int i = 1; i <= N; ++i)
    {
        cin >> num_ppl[i];
        sum_ppl += num_ppl[i];
    }
    for (int i = 2; i <= N; ++i)
    {
        int a;
        cin >> a;
        adjList[i].push_back(a);
        adjList[a].push_back(i);
    }
    get_size(1, -1);
    int cent = get_centroid(1, -1);
    long long sum = 0;
    for (int i : adjList[cent])
    {
        num_lttrs[i] = (sizes[i] - 1) * num_ppl[i];
        sum += (sizes[i] - 1) * num_ppl[i];
    }
    sum += (sizes[cent] - 1) * num_ppl[cent];
    cout << sum << endl;
    set<int> a;
    cout << num_lttrs[1] << " " << num_lttrs[3] << endl;
    for (int i = 1; i <= pow(2, adjList[cent].size() / 2) - 1; ++i)
    {
        int x = i;
        long long ltrs = 0;
        for (int k = 1; k <= adjList[cent].size() / 2; ++k)
        {
            x = x >> 1;
            if (x % 10 == 1)
                ltrs += num_lttrs[k];
        }
        a.insert(ltrs);
    }
    long long min = 0;
    for (int i = 1; i <= pow(2, adjList[cent].size() - adjList[cent].size() / 2) - 1; ++i)
    {
        int x = i;
        long long ltrs = 0;
        for (int k = 1; k <= adjList[cent].size() / 2; ++k)
        {
            x = x >> 1;
            if (x % 10 == 1)
                ltrs += num_lttrs[k + adjList[cent].size() / 2];
        }
        long long k = *a.lower_bound(ltrs);
        if (abs(k + ltrs - sum) < abs(sum - min))
        {
            min = k + ltrs;
        }
    }
    sum += (sum - min) * min;
    cout << sum;
}