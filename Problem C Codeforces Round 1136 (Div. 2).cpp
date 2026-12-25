#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main() 
{
    int t;
    cin >> t;
    while (t--) 
    {
        int n;
        long long x;
        cin >> n >> x;
        vector<long long> v(n);
        for (int i=0;i<n;i++) 
        {
            cin >> v[i];
            v[i]=(v[i]+x-1)/x;
        }
        sort(v.begin(),v.end());
        long long tot=0;
        for (int i=0;i<n-1;i++) 
        {
            tot=max(tot,v[i]-(i+1));
        }
        cout << tot << "\n";
    }
}
