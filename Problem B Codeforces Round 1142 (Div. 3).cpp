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
    string s;
    cin >> s;
    ll totalitoborbabito=1;
    if (s[s.length()-1]=='L') 
    {
        cout << -1 << '\n';
        return;
    }
    for (int i=(int)s.length()-1;i>=0;i--)
    {
        if (s[i]=='S') totalitoborbabito=2*totalitoborbabito+1;
        else totalitoborbabito=totalitoborbabito+1;
    }
    cout << totalitoborbabito << '\n';
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) solve();
}
