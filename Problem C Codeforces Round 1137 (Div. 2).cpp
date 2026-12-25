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
    vector<int> v(n),l(n),r(n),s;
    for (int &x : v) cin >> x;
    for (int i=0;i<n;i++) 
    {
        while (!s.empty() && v[s.back()]>v[i])s.pop_back();
        if (!s.empty()) l[i]=s.back();
        else l[i]=-1;
        s.push_back(i);
    }
    s.clear();
    for (int i=n-1;i>=0;i--) 
    {
        while (!s.empty() && v[s.back()]>v[i]) s.pop_back();
        if (!s.empty()) r[i]=s.back();
        else r[i]=n;
        s.push_back(i);
    }
    ll tot = 0;
    for (int i=0;i<n;i++) 
    {
        int x=i-l[i];
        int y=r[i]-i;
        if (x==1 || y==1) tot+=x+y-1;
        else tot+=2;
    }
    cout << tot << endl;
}

int main() {
    int t;
    cin >> t;
    while (t--) solve();
}
