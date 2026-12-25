#include <iostream>
using namespace std;
int main() {
    int t;
    cin >> t;
    while(t--)
    {
        long long x,m=1;
        cin >> x;
        while (true) 
        {
            long long c=(2*m-1)/3,a=m-c;
            if (a * (c + 1) - a * (a - 1) / 2 >= x) break;
            m++;
        }
        cout << m << endl;
    }
}
