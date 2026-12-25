//I Will Survive
#include <bits/stdc++.h>
#include <algorithm>
using namespace std;
using ll = long long;
using ull = unsigned long long;
using ld = long double;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vll = vector<ll>;
void solve() {
    ll n,x,y,z;
    cin >> n >> x >> y >> z;
    ll c1=(n+x+y-1)/(x+y);
    ll c2;
    if (z*x>=n) c2=(n+x-1)/x;
    else c2=z+(n-x*z+x+10*y-1)/(x+10*y);
    cout << min(c1,c2) << endl;
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) solve();
}