#include <iostream>
using namespace std;
void solve() {
    long long x;
    cin >> x;
    if (x % 4 != 2) {
        cout << "Yes" << endl;
    } else {
        cout << "No" << endl;
    }
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
}
