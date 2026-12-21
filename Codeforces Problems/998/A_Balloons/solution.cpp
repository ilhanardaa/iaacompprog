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

int n, sum;
pair<int, int> a[15];
vector<int> v;
int32_t main(){
    //~ fast;
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i].fi;
        a[i].se=-i;
    }
    if(n==1){
        cout<<"-1"<<endl;
        return 0;
    }
    sort(a+1, a+n+1, greater<pair<int, int>>());
    for(int i=1;i<n;i++){
        sum+=a[i].fi;
        v.pb(-a[i].se);
    }
    if(sum==a[n].fi){
        cout<<"-1"<<endl;
        return 0;
    }
    sort(v.begin(), v.end());
    cout<<n-1<<endl;
    for(auto it: v){
        cout<<it<<" ";
    }
    cout<<endl;
}