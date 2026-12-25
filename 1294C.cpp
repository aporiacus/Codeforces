#include <iostream>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long n;
        cin >> n;
        long long a=0,b=0,c=0;
        for (int i=2;i*i<=n;i++)
        {
            if (n%i==0)
            {
                a=i;
                break;
            }
        }
        long long p=0;
        if (a!=0)
        {
            p=n/a;
        } 
        else
        {
            cout << "NO" << endl;
            continue;
        }
        for (int i=2;i*i<=p;i++)
        {
            if (p%i==0 && i!=a)
            {
                b=i;
                break;
            }
        }
        if (b!=0)
        {
            c=n/(a*b);
        } 
        else
        {
            cout << "NO" << endl;
            continue;
        }
        if (c>=2 && c!=a && c!=b)
        {
            cout << "YES" << endl;
            cout << a << " " << b << " " << c << endl;
        }
        else 
        {
            cout << "NO" << endl;
        }
    }
}