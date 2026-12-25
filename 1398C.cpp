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
    string s;
    cin >> n >> s;

    map<int, int> freq = {{0, 1}};
    int sum = 0;
    long long tot = 0;

    for (char c : s) {
        sum += c - '1';
        tot += freq[sum]++; 
    }
    cout << tot << "\n";
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) solve();
}