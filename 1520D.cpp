#include <iostream>
#include<map>
using namespace std;
void solve()
{
    int n;
    cin >> n;
    long long a=0;
    map<int,long long> m;
    for (int i=0;i<n;i++)
    {
        int x;
        cin >> x;
        int d=x-i;
        a+=m[d];
        m[d]++;
    }
    cout << a << endl;
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
}