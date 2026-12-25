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
    int c=0;
    int maxc=0;
    for(int i=0;i<n;i++)
    {
        int x;
        cin >> x;
        if (x==0) c++;
        else c=0;
        maxc=max(c,maxc);
    }
    cout << maxc << endl;
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) solve();
}