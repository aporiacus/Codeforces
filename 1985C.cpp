#include <iostream>
#include <algorithm>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;
        long long s=0;
        long long sup=0;
        long long tot=0;
        for (int i=0;i<n;i++)
        {
            long long x;
            cin >> x;
            s+=x;
            sup=max(sup,x);
            if (s==sup*2)
            {
                tot++;
            }
        }
        cout << tot << endl;
    }
}