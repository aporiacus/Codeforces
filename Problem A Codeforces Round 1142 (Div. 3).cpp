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
    vector<long long> v(n);
    for (int i=0;i<n;i++) {
        cin >> v[i];
    }
    long long maxmiiiiiiiiiimummmmmmmmmmmmmmmmmmmmmmmmmmmmm=max(v[0]-1,v[n - 1]-1);
    for (int i=1;i<n-1;i++) {
        maxmiiiiiiiiiimummmmmmmmmmmmmmmmmmmmmmmmmmmmm=max(maxmiiiiiiiiiimummmmmmmmmmmmmmmmmmmmmmmmmmmmm,v[i]-2);
    }
    cout << maxmiiiiiiiiiimummmmmmmmmmmmmmmmmmmmmmmmmmmmm << "\n";
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) solve();
}