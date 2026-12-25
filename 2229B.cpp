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
    ll n;
    cin >> n;
    vll a(n);
    vll b(n);
    for (int i=0;i<n;i++) cin >> a[i];
    for (int i=0;i<n;i++) cin >> b[i];
    ll maxs=0,bestmin=0;
    for (int i=0;i<n;i++){
        maxs+=max(a[i],b[i]);
        bestmin=max(bestmin,min(a[i],b[i]));
    }
    cout << maxs+bestmin << endl;
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) solve();
}