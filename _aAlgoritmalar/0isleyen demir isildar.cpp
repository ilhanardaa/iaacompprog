//~ #pragma GCC optimize("O3,unroll-loops")
//~ #pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define endl "\n"
//~ #define int long long
using namespace std;
 
typedef long long ll;
typedef pair<int, int> ii;
typedef tuple<int, int, int> iii;
 
//~ const int inf  = 2e18+1;
const int mod  = 1e9+7;



int n, q;
int a[200005], sp[22][200005];

int bigbit(int x){
    //~ return 31 - __builtin_clz(x);
    return __builtin_clz(1) - __builtin_clz(x);
    //~ return __builtin_clzll(1) - __builtin_clzll(x);
}
void calc_sp(){
    for(int i=1;i<=n;i++){
        sp[0][i] = a[i];
    }
    for(int k=1;k<=20;k++){
        for(int i=1;i<=n;i++){
            if(i+(1<<k)-1>n)break;
            sp[k][i] = min(sp[k-1][i], sp[k-1][i + (1<<(k-1))]);
        }
    }
}
int query(int l, int r){
    int len = (r-l+1);
    int bb = bigbit(len);
    return min(sp[bb][l], sp[bb][r-(1<<bb)+1]);
    
}
int32_t main(){
	fast;
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    calc_sp();
    //~ cout<<bigbit(5)<<endl;
    //~ cout<<bigbit(7)<<endl;
    //~ cout<<bigbit(8)<<endl;
    //~ cout<<bigbit(22)<<" .. .. ."<<endl;
    while(q--){
        int l, r;
        cin>>l>>r;
        cout<<query(l, r)<<endl;
    }
}
 
 
 
 

 
 
 
 
