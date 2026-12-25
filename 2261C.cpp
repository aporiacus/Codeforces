#include <iostream>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;
        int o=0,e=0;
        for (int i=0;i<n;i++)
        {
            int x;
            cin >> x;
            if (x%2==0)
            {
                e++;
            }
            else 
            {
                o++;
            }
        }
        if ((o==0 && e==0)||(o==1 && e==1)||(o==3 && e==0))
        {
            cout << "Larpity" << endl;
        }
        else
        {
            cout << "Moggity" << endl;
        }
    }
}