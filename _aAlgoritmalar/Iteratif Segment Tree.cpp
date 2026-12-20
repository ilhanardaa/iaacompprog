#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define endl '\n'
#define int long long

using namespace std;

 
typedef long long ll;
typedef pair<int, int> ii;

const int mod  = 1e9+7;
const int inf = 1e9+7;

//~ mt19937 mt(time(nullptr));

int n, q;
int a[200005];
int ST[400005];

void build(){
    for(int i=n;i<2*n;i++){
        ST[i] = a[i-n+1];
    }
    for(int i=n-1;i>=1;i--){
        ST[i] = ST[i*2] + ST[i*2+1];
    }
}
void update(int u, int v){
    for(ST[u+=n-1]=v;u>1;u/=2){
        ST[u/2] = ST[u] + ST[u&1 ? u-1 : u+1];
    }
}
int query(int l, int r){
    int res = 0;
    for(l+=n-1, r+=n-1;l<=r;l/=2, r/=2){
        if(l&1) res+=ST[l], l++;
        if(!(r&1)) res+=ST[r], r--;
    }
    //~ if(l==r)res += ST[l];
    return res;
}

int32_t main(){
    fast;
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    build();
    while(q--){
        int t, a, b;
        cin>>t>>a>>b;
        if(t==1){
            update(a, b);
        }
        else{
            cout<<query(a, b)<<endl;
        }
    }
    
}
















