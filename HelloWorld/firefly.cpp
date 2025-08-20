#include <bits/stdc++.h>
using namespace std;

long long binaryr(string N)
{
    long long sum = 0;
    for (int i = 0; i < N.length(); ++i)
    {
        if (N.at(i) == '2')
        {
            sum += 2 * pow(2, N.length() - 1 - i) - 1;
            break;
        }
        else if (N.at(i) == '1')
            sum += pow(2, N.length() - 1 - i);
    }
    return sum;
}

long long binaryl(string N)
{
    long long sum = 0;
    bool steins = true;
    for (int i = 0; i < N.length(); ++i)
    {
        if (N.at(i) == '2')
        {
            steins = false;
            bool found = false;
            int num;
            for (int ii = i; ii > 0; --ii)
            {
                if (N.at(ii) == '0')
                {
                    sum += pow(2, N.length() - 1 - ii);
                    found = true;
                    num = ii;
                    break;
                }
            }
            if (found)
            {
                for (int ii = num + 1; ii >= 0; --ii)
                {
                    if (N.at(ii) == '1')
                    {
                        sum += pow(2, N.length() - 1 - ii);
                        cout << sum << "\n";
                    }
                }
            }
            else
                sum += pow(2, N.length());
            break;
        }
    }
    if (steins)
    {
        for (int i = 0; i < N.length(); ++i)
        {
            if (N.at(i) == '1')
                sum += pow(2, N.length() - 1 - i);
        }
    }
    return sum;
}

string base_3(long long N)
{
    string s = "";
    while (N > 0)
    {
        string k = "";
        k += to_string(N % 3);
        s = k + s;
        N = N / 3;
    }
    return s;
}

int main()
{
    long long N;
    cin >> N;
    for (int i = 0; i < N; ++i)
    {
        long long L, R;
        cin >> L >> R;
        string bs3L = base_3(L), bs3R = base_3(R);
        cout << bs3L << " " << bs3R << "\n";
        R = binaryr(bs3R);
        L = binaryl(bs3L);
        cout << L << " " << R << "\n";
        cout << max((R - L + 1), (long long)0) << "\n";
    }
}