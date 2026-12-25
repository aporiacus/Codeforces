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
    ll n,m,s=0;
    cin >> n >> m;
    for (int i=0;i<n;i++) {
        ll x;
        cin >> x;
        s +=x;
    }
    ll mx=n*(m-1);
    ll g = gcd(n-1,m);
    cout << mx-(mx-s)%g << '\n';
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
     
    int t;
    cin >> t;
    while (t--) solve();
}