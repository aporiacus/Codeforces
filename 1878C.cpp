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
        ll n, k, x;
    cin >> n >> k >> x;
    ll minsum = k*(k+1)/2;
    ll maxsum = n*(n+1)/2-(n-k)*(n-k+1)/2;

    if (x>=minsum && x<=maxsum) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) solve();
}