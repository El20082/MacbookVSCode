#include <bits/stdc++.h>
using namespace std;

int main()
{
    ofstream fw("powers_of_three.txt", std::ofstream::out);
    int last = 001;
    if (fw.is_open())
    {

        for (int i = 1; i <= 500; i++)
        {
            last = (last * 3) % 1000;
            fw << i << " " << last << "\n";
            if (last == 001)
            {
                cout << "found " << i << endl;
                break;
            }
        }
        fw.close();
    }
    else
        cout << "Problem with opening file";
}