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
    int n,a,b,c;
    cin >> n >> a >> b >> c;
    int probperpar=n-(n/a + n/b + n/c);
    if (probperpar <= 0) cout << 0 << endl;
    else cout << probperpar << endl;
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) solve();
}