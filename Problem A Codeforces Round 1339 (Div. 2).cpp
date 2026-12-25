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
    string s;
    cin >> s; 
    int tot=0;
    for (int i=0;i<n;i++) {
        if (s[i]==s[0]) {
            tot++;
        } else {
            break;
        }
    }
    cout << tot << "\n";
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}