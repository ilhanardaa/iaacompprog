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

int n, d;
int a[200005], pre[200005];

int32_t main(){
	fast;
    int t;
    cin>>t;
    while(t--){
        int ans = 0;
        cin>>n>>d;
        pre[0] = 0;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            pre[i] = pre[i-1] + a[i];
        }
        for(int i=1;i<=n;i++){
            int ind = i;
            int val = 0;
            if(ind - d <= 0){
                val += pre[ind-1];
                int x = d - (ind-1);
                val += pre[n] - pre[n-x];
            }
            else{
                val += pre[ind-1] - pre[ind-d-1];
            }
            
            if(ind + d > n){
                val += pre[n] - pre[ind];
                int x = d - (n-ind);
                val += pre[x];
            }
            else{
                val += pre[ind+d] - pre[ind];
            }
            if(val < 2*d*a[ind]){
                ans += 2*d*a[ind]-val;
            }
        }
        cout<<ans<<endl;
        
    }
    
}
 
 
 
 
 
 
 
 
//https://usaco.org/current/current/index.php?page=viewproblem2&cpid=282 bunu coz
 

 
 
 
 
 
