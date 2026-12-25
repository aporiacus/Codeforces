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
    vi g[4];
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        int mask = 0;
        if (x % 2 == 0) mask |= 1;
        if (x % 3 == 0) mask |= 2;
        g[mask].push_back(x);
    }
    for (int i : g[3]) cout << i << " ";
    for (int i : g[1]) cout << i << " ";
    for (int i : g[0]) cout << i << " ";
    for (int i : g[2]) cout << i << " ";
    cout << '\n';
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) solve();
}