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
    int n,x;
    cin >> n >> x;
    vector<long long> cnt(x+1,0);
    for (int i=0;i<n;i++) {
        int a;
        cin >> a;
        if (a<x)cnt[a]++;
    }
    if (x>=1) cnt[1]+=cnt[0];
    for (int j=1;j<x;j++) {
        if (cnt[j]%(j+1)!=0) {
            cout << "NO\n";
            return;
        }
        cnt[j+1]+=cnt[j]/(j+1);
    }
    cout << "YES\n";
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
}
    
