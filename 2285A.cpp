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
    if (n<4) cout << "-1" << endl;
    else 
    {
        cout << "4 3 2 1 "; 
        for (int i=n;i>4;i--) cout << i << " ";
        cout << endl;
    }
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) solve();
}
