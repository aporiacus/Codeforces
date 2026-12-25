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
    int a[3],n;
    cin >> a[0] >> a[1] >> a[2] >> n;
    sort(a,a+3);
    n-=2*a[2]-a[1]-a[0];
    if (n<0 || n%3!=0) cout << "NO" << endl;
    else cout << "YES" << endl;
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) solve();
}