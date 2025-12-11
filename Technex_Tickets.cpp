#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    for(int i=0; i<t; i++)
    {
        int n;
        cin >> n;
        int t;
        if (n == 1) 
        {
            t = 1;
        } 
        else if (n%2 == 1) 
        { 
        
            t = (n-1)/2;
        } 
        else 
        { 
            
            t = n/2+1;
        }
        cout << t << endl;
    }
    return 0;
}
