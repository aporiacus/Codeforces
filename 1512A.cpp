#include <iostream>
#include <vector>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;
        vector<int> v(n);
        cin >> v[0];
        for (int i=1;i<n;i++)
        {
            cin >> v[i];
        }
        int c=(v[0]==v[1] || v[0]==v[2]) ? v[0] : v[1];
        for (int i=0;i<n;i++)
        {
            if (v[i]!=c)
            {
                cout << i+1 << endl;
            }
        }
    }
}