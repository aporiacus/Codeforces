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
    vi v(n);
    bool nya = true;
    cin >> v[0];
    for (int i=1;i<n;i++)
    {
        cin >> v[i];
        if (abs(v[i]-v[i-1])!=7 && abs(v[i]-v[i-1])!=5 ){
            nya = false; //chkatchof a zwin ??
        }
    }
    if (nya) cout << "YES" << '\n';
    else cout << "NO" << '\n';
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) solve();
}