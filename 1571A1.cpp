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
    int b=0,l=0;
    for (auto x : s)
    {
        if (x=='>') b++;
        else if (x=='<') l++;
    }
    if (l==0 && b==0) cout << "=\n";
    else if (l==0 && b>0) cout << ">\n";
    else if (l>0 && b==0) cout << "<\n";
    else cout << "?\n";
    
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) solve();
}