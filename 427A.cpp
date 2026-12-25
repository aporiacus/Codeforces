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
    int n,e;
    cin >> n;
    int oficiernyasenpaiuwu=0,cun=0;
    for (int i=0;i<n;i++){
        cin >> e;
        if (e>0) oficiernyasenpaiuwu+=e;
        else {
            if (oficiernyasenpaiuwu>0) oficiernyasenpaiuwu--;
            else cun++;
        }
    }
    cout << cun <<'\n';
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();
}