#include<iostream>
#include <vector>
using namespace std;
int main()
{
    int n=50;
    vector<bool> is_prime(n + 1, true);
    is_prime[0] = is_prime[1] = false;
    for (int i = 2; i <= n; i++) {
        if (is_prime[i] && (long long)i * i <= n) {
            for (int j = i * i; j <= n; j += i)
                is_prime[j] = false;
        }
    }
    int m1,m2;
    cin >> m1 >> m2;
    int np=m1+1;
    while (np<=n && !is_prime[np])
    {
        np++;
    }
    if (np==m2)
    {
        cout << "YES" << endl;
    }
    else
    {
        cout << "NO" << endl;
    }
}