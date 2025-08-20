#include <bits/stdc++.h>
using namespace std;

long long compute_hash(string s)
{
    int p = 31;
    int m = 1e9 + 9;
    long long hash_value = 0;
    long long p_pow = 1;
    for (char c : s)
    {
        hash_value = (hash_value + (c - 'a' + 1) * p_pow) % m;
        p_pow = (p_pow * p) % m;
    }
    return hash_value;
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    string a, b;
    cin >> a >> b;
    if (b.length() < a.length())
    {
        cout << "0\n";
        return 0;
    }
    long long targ = 0;
    int freq[26];
    fill(freq, freq + 26, 0);
    set<long long> cur;
    for (int i = 0; i < a.length(); ++i)
    {
        freq[a.at(i) - 'a'] += 1;
    }
    int curfreq[26];
    fill(curfreq, curfreq + 26, 0);
    for (int i = 0; i < a.length(); ++i)
    {
        curfreq[b.at(i) - 'a'] += 1;
    }
    int p = 1;
    for (int j = 0; j < 26; ++j)
        if (freq[j] != curfreq[j])
        {
            p = 0;
            break;
        }
    if (p)
        cur.insert(compute_hash(b.substr(0, a.length())));
    for (int i = 1; i <= b.length() - a.length(); ++i)
    {
        curfreq[b.at(i - 1) - 'a'] -= 1;
        curfreq[b.at(i + a.length() - 1) - 'a'] += 1;
        int poss = 1;
        for (int j = 0; j < 26; ++j)
            if (freq[j] != curfreq[j])
            {
                poss = 0;
                break;
            }
        if (poss)
            cur.insert(compute_hash(b.substr(i, a.length())));
    }
    cout << cur.size() << "\n";
}