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
    vector<int> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    int maxscore = 100 * n;
    vector<bool> dp(maxscore + 1, false);
    dp[0] = true;

    for (int i = 0; i < n; ++i) {
        int val = 100 / a[i];
        for (int cnt = 0; cnt < a[i]; ++cnt) {
            for (int s = maxscore; s >= val; --s) {
                if (dp[s - val]) {
                    dp[s] = true;
                }
            }
        }
    }

    for (int s = 0; s <= maxscore; ++s) {
        if (!dp[s]) {
            cout << "No\n";
            return;
        }
    }
    cout << "Yes\n";
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) solve();
}