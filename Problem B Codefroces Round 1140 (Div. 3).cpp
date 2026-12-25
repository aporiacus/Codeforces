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
    int n,x;
    cin >> n;
    vi v(n+1);
    for (int i=1;i<=n;++i) {
        cin >> x;
        v[x]=i;
    }
    ll tot=0;
    int c=1;
    for (int i=n; i>=1;i--) {
        tot+=abs(c-v[i]);
        c=v[i];
    }
    cout << tot << '\n';
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) solve();
}