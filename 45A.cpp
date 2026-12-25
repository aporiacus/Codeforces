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
    vector<string> v={"January","February","March","April","May","June","July","August","September","October","November","December"};
    string s;
    cin >> s;
    int n;
    cin >> n;
    for (int i=0;i<12;i++)
    {
        if (s==v[i])
        {
            cout << v[((n+i)%12)];
        }
    }
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
}