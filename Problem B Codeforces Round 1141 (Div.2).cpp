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
    ll a, b;
    cin >> a >> b;
    ll ans = max(a, b);
    for (ll x : {a, b}) {
        for (ll d = 1; d * d <= x; d++) {
            if (x % d == 0) {
                if (gcd(a, d) != gcd(b, d)) ans = min(ans, d);
                if (gcd(a, x / d) != gcd(b, x / d)) ans = min(ans, x / d);
            }
        }
    }
    cout << (a == b ? -1 : ans) << '\n';
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) solve();
}
