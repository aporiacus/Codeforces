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
    int n,mx=0,my=0;
    cin >> n;
    vector<pii> a(n);
    for(auto& [x,y] : a) {
        cin >> x >> y;
        mx=max(mx,x);
        my=max(my,y);
    }
    vector<vi> bomboclat(mx+1,vi(my+1,0));
    for(auto [x, y] : a) bomboclat[x][y]++; 
    for(int i=1;i<=mx;++i)
        for(int j=1;j<=my;++j)
            bomboclat[i][j]+=max(bomboclat[i-1][j],bomboclat[i][j-1]);
    cout << bomboclat[mx][my] << '\n';
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) solve();
}