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
    int cnt0=0;
    vll v(n);
    for (auto &x : v) 
    {
        cin >> x;
    if (x==0) cnt0++;
    }
    if (cnt0>=2)
    {
        if ((v[0]==0 && v[n-1]==1) || (v[n-1]==0 && v[0]==1)) cout << 1 << endl;
        else if (v[0]==0 && v[n-1]==0) cout << 0 << endl;
        else cout << 2 << endl;
    }
    else cout << -1 << endl;
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) solve();
}