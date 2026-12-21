//~ #pragma GCC optimize("O3,unroll-loops")
//~ #pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define endl "\n"
#define int long long
using namespace std;
 
typedef long long ll;
typedef pair<int, int> ii;
typedef tuple<int, int, int> iii;
 
//~ const int inf  = 2e18+1;
const int mod  = 1e9+7;

int n, k, a, b, ab;
string s, t;
int32_t main(){
	fast;
    int T;
    cin>>T;
    while(T--){
        cin>>n>>k;
        cin>>s>>t;
        int x, y;
        x = 0, y = 0;
        for(int i=0;i<n;i++)
            if(s[i]=='1')x++;
            else y++;
        a = x*y;
        x = 0, y = 0;
        for(int i=0;i<n;i++)
            if(t[i]=='1')x++;
            else y++;
        b = x*y;
        x = 0, y = 0;
        for(int i=0;i<n;i++)
            if((s[i]=='1')^(t[i]=='1'))x++;
            else y++;
        ab = x*y;
        
        int dp[32] = {0};
        dp[0] = a+b;
        dp[1] = a+b+ab;
        for(int i=2;i<=k;i++){
            dp[i] = a+b+ab;
            for(int j=i-2;j>=0;j--){
                dp[i] += 2*dp[j];
                dp[i] -= a + b;
            }
        }
        cout<<dp[k]<<endl;
    }
}
 
 
 
 
 

 
 
 
