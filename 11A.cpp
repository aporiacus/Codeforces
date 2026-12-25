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
    int n,d,c=0;
    cin >> n >> d;
    vll v(n);
    for (auto &x : v) cin >> x;
    for (int i=1;i<n;i++)
    {
        if (v[i-1]>=v[i]){
            ll s=(v[i-1]-v[i])/d +1;
            v[i]+=s*d;
            c+=s;
        } 
    }
    cout << c << endl;
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
}