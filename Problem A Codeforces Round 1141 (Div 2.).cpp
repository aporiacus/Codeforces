#include <bits/stdc++.h>
using namespace std;
using ll = long long;
void solve() {
    int n;
    ll x;
    cin >> n >> x;
    vector<ll> a(n);
    for (ll &v : a) cin >> v;
    for (int i=1;i<=n;i++) {
        ll ans = 0;
        for (int p=0;p<=i;p++) {
            auto b = a;
            b.insert(b.begin() + p, x);
            ll c = 0, m = 0;
            for (int j = 0; j <= i; j++) c += (m = max(m, b[j]));
            ans = max(ans, c);
        }
        cout << ans << (i==n ? '\n' : ' ');
    }
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) solve();
}
