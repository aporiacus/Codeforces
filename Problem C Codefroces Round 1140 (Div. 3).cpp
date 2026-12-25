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
    ll n, x, kbel=0;
    cin >> n >> x;
    vll a(n);
    for (ll& v : a) cin >> v;
    string tot;
    for (ll v : a) {
        array<pair<ll, char>, 3> kobl7lobenawlidi = {{{v, '-'}, {v + x, '+'}, {v * x, '*'}}};
        sort(kobl7lobenawlidi.begin(),kobl7lobenawlidi.end());
        bool l9itih = false;
        for (auto [val, op] : kobl7lobenawlidi) 
        {
            if (val >= kbel) {
                kbel=val;
                tot+=op;
                l9itih=true;
                break;
            }
        }
        if (!l9itih) 
        {
            cout << -1 << '\n';
            return;
        }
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