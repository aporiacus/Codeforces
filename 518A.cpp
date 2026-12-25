#include <iostream>
using namespace std;
int main()
{
    int a,b;
    cin >> a >> b;
    int d=0;
    if (a>=b)
    {
        d=a-b;
    }
    else
    {
        d=b-a;
    }
    cout << (a+b-d)/2 << " " << d/2;
}