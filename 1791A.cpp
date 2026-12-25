#include <iostream>
#include <string>
using namespace std;
int main()
{
    int t;
    cin >> t;
    string s="codeforces";
    while(t--)
    {
        char c;
        cin >> c;
        bool found=false;
        for (auto x : s)
        {
            if (c==x)
            {
                found=true;
                break;
            }
        }
        cout << (found ? "YES\n" : "NO\n");
    }
}