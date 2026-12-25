#include <iostream>
#include <algorithm>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long n,k;
        cin >> n >> k;
        long long tot=n;
        for (long long i=1;i*i<=n;i++)
        {
            if (n%i==0)
            {
                if (i<=k)
                {
                    tot=min(tot,n/i);
                }
                if (n/i<=k)
                {
                    tot=min(tot,i);
                }
            }
        }
        cout << tot << endl;
    }
}