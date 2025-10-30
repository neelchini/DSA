#define _BITS_STDCPP_H
 
#include <iostream>
#include <vector>
#include <map>
#include <set>
#include <unordered_set>
#include <queue>
#include <stack>
#include <algorithm>
#include <cmath>
#include <cstring>
#include <cstdlib>
#include <ctime>
#include <cassert>
#include <iomanip>
 
#define ll long long
#define pb push_back
#include <unordered_map>
#define yes cout<<"YES"<<endl
#define no cout<<"NO"<<endl
#include <climits>
 const ll mod= 1e9 + 7;
using namespace std;
int main() {
    int n,k,m; cin>>n>>m;
     vector<int> a(n), b(m);
    for (int i=0;i<n;i++) cin>>a[i];
     for (int i=0;i<m;i++) cin>>b[i];
  
    n= n+1;
     m= m+1;
    vector< vector<int> > dp(n,vector<int>(m,0));
    for (int i=0; i<n;i++) dp[i][0]=0;
    for (int i=1; i<n;i++) 
    {
        for (int j=1; j<m;j++)
        {
            if (a[i-1]==b[j-1]) dp[i][j]=dp[i-1][j-1]+1;
            else dp[i][j]= max(dp[i-1][j], dp[i][j-1]);
        }
    }
    int i=n-1, j=m-1;
    vector<int>v;
    while (i>0&&j>0)
    {
        if (a[i-1]==b[j-1]) 
        {
           v.pb(a[i-1]);  i--; j--;
         
        }
        else if (dp[i-1][j]>dp[i][j-1]) i--;
        else j--;
    }
    cout<<v.size()<<endl;
    for (int o=v.size()-1;o>=0;o--)
    cout<<v[o]<<" ";
}

