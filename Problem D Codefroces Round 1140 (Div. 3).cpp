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
    ll tot=0,xoxoxox=0;
    char baaaakaustalkerstopstalking = '?';
    for (char c : s) {
        bool sameaxe=(c=='L'||c=='R')==(baaaakaustalkerstopstalking == 'L' || baaaakaustalkerstopstalking=='R');
        if (!sameaxe) xoxoxox=0;
        else {
            if ((c=='L'&& baaaakaustalkerstopstalking=='R')||(c == 'R' && baaaakaustalkerstopstalking=='L')||(c=='U' && baaaakaustalkerstopstalking=='D')||(c=='D'&&baaaakaustalkerstopstalking=='U')) tot+=xoxoxox;
        }
        xoxoxox++;
        baaaakaustalkerstopstalking=c;
    }
    cout << tot << '\n';
}
