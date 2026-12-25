#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main()
{
    int n;
    cin >> n;
    vector<int> v1(n);
    for (int i=0;i<n;i++)
    {
        cin >> v1[i];
    }
    vector<int> v2=v1;
    sort(v2.begin(),v2.end());
    if (v1==v2)
    {
        cout << "yes" << endl;
        cout << 1 << " " << 1 << endl;
        return 0;
    }
    int l=0;
    while(v1[l]==v2[l])
    {
        l++;
    }
    int r=n-1;
    while(v1[r]==v2[r])
    {
        r--;
    }
    reverse(v1.begin()+l,v1.begin()+r+1);
    if(v1==v2)
    {
        cout << "yes" << endl;
        cout << l+1 << " " << r+1 << endl;
    }
    else 
    {
        cout << "no" << endl;
    }
    
}