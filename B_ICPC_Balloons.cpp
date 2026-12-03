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

        string s;
        cin >> s;

        bool visited[26] = {false};

        int count = 0;

        for(int i = 0; i < n; i++)
        {
            if(visited[s[i] - 'A'] == false)
            {
                count += 2;
                visited[s[i] - 'A'] = true;
            }
            else
            {
                count++;
            }
        }

        cout << count << endl;
    }

    return 0;
}