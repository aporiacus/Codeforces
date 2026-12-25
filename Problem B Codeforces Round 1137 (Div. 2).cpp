#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned long long;
using ld = long double;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vll = vector<ll>;
void solve() {
    int n,k;
    cin >> n >> k;
    vector<int> a(n);
    for (int &x : a) cin >> x;
    int tot=0,l=0;
    for (int i=0;i<n;++i) 
    {
        if (i>0 && a[i]==a[i - 1]) 
        {
            l++;
        } else 
        {
            l=1;
        }
        if (l>=n-k+1) 
        {
            tot++;
        }
    }
    cout << tot << endl;
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) solve();
}