#include<iostream>
#include<string>
using namespace std;
int main()
{
    string s;
    cin >> s;
    int c=0;
    while(s.size()>1)
    {
        int sum=0;
        for(auto x : s)
        {
            x=x-'0';
            sum+=x;
        }
        s=to_string(sum);
        c++;
    }
    cout << c << endl;
}