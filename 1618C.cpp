#include <iostream>
#include <vector>
#include <numeric>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;
        vector<long long> v(n);
        cin >> v[0] >> v[1];
        long long d0=v[0],d1=v[1];
        for (int i=2;i<n;i++)
        {
            cin >> v[i];
            if (i%2==0)
            {
                d0=gcd(d0,v[i]);
            }
            else
            {
                d1=gcd(d1,v[i]);
            }
        }
        bool a0=true;
        bool a1=true;
        for (int i=0;i<n;i++)
        {
            if (i%2==0)
            {
                if (v[i]%d1==0)
                {
                   a1=false;
                }
            }
            else
            {
                if (v[i]%d0==0)
                {
                    a0=false;
                }
            }
        }
        if (a1)
        {
            cout << d1 << endl;
        }
        else if (a0)
        {
            cout << d0 << endl;
        }
        else
        {
            cout << 0 << endl;
        }
    }
}