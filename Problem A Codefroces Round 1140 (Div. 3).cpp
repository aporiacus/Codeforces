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
    int n,a;
    cin >> n;
    int m=16;
    while (n--) {
        cin >> a;
        if (a%3 !=2 && a<m) m=a;
    }
        cout << (m==16?-1:m) << '\n';
    }
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) solve();
}