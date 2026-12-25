//I Will Survive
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
    int n;
    cin >> n;
    vector<ll> a(n+1);
    ll S = 0;
    for (int i=1;i<=n;++i) {
        cin >>a[i];
        S+=a[i];
    }
    vector<ll> pref(n+1,0); for (int i=1;i<=n;++i) pref[i]=pref[i-1]+a[i];
    vector<ll> suff(n+2,0); for (int i=n;i>=1;--i) suff[i]=suff[i+1]+a[i];
    map<ll, ll> freq;
    ll tot=0;
    for (int i=n-2;i>=1;--i) {
        int j=i+1;
        freq[suff[j+1]+1]++;
        ll L=pref[i];
        ll tar=S+1;
        if (L+1==0) {
            if (tar==0) {
             tot+=(n-1-i); 
            }
        } else {
            if (tar%(L+1)==0) {
                ll requireddih=tar/(L+1);
                tot += freq[requireddih];
            }
        }
    }
    cout << tot << "\n";
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}