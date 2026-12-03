#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while(t--)
    {
        int n;
        cin >> n;

        int even = 0, odd = 0;

        for(int i = 0; i < n; i++)
        {
            int x;
            cin >> x;

            if(x % 2 == 0)
            {
                even++;
            }
            else
            {
                odd++;
            }
        }

        if(n % 2 != 0)
        {
            cout << -1 << endl;
        }
        else
        {
            int n1=n/2;
            if(even>n1){
                cout << even-n1 << endl;
            }
            else if(odd>n1){
                cout << odd-n1 << endl;
            }
            else{
                cout << 0 << endl;
            }
        }
    }

    return 0;
}