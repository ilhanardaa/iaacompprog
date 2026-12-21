#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define endl '\n'
//~ #define int long long
using namespace std;
 
typedef long long ll;
typedef pair<int, int> ii;
 
const int mod  = 1e9+7;
const int inf = 1e9+7;

int n;
ii a[200005];

struct N{ //or
    int v;
    N(int x): v(x) {}
    int operator | (const N& _N) const{
        return v | _N.v;
    }
};
struct M{ //sum
    int v;
    M(int x): v(x) {}
    int operator | (const M& _M) const{
        return v + _M.v;
    }
};

template <typename T>
struct segTree{
    
    vector<T> ST;
    segTree(int n){
        ST.assign(4*n+5, T(0));
    }
    inline void update(int node, int l, int r, int u, int v){
        //~ if(u<l || u>r)return;
        if(l==r){
            ST[node].v += v;
            return;
        }
        int m = (l+r)/2;
        if(u<=m)update(node*2, l, m, u, v);
        else update(node*2+1, m+1, r, u, v);
        ST[node].v = ST[node*2] | ST[node*2+1];
    }    
    inline T query(int node, int l, int r, int s, int f){
        if(f<l || s>r) return T(0);
        if(l>=s && r<=f) return ST[node];
        int m = (l+r)/2;
        T t1 = s<=m ? query(node*2, l, m, s, f) : T(0);
        T t2 = f>m ? query(node*2+1, m+1, r, s, f) : T(0);
        return t1 | t2;
    }
};




int32_t main(){
	fast;

    int t;
    cin>>t;
    while(t--){
        cin>>n;
        segTree<N> ST1(n);
        //~ vector<segTree<M>> ST2(30, segTree<M>(n));
        int pre[30][n+5];
        memset(pre, 0, sizeof(pre));
        for(int i=1;i<=n;i++){
            cin>>a[i].fi>>a[i].se;
            int temp = a[i].se;
            bool flag = false;
            for(int j=29;j>=0;j--){
                if(!(a[i].se & (1<<j)))continue;
                if(flag || !(a[i].fi & (1<<j))){
                    temp ^= (1<<j);
                    //~ ST2[j].update(1, 1, n, i, 1);
                    pre[j][i] ++;
                    flag = true;
                }
            }
            ST1.update(1, 1, n, i, temp);
        }
        for(int j=0;j<30;j++){
            for(int i=1;i<=n;i++){
                pre[j][i] = pre[j][i-1] + pre[j][i];
            }
        }
        
        int q;
        cin>>q;
        while(q--){
            int l, r;
            cin>>l>>r;
            int res = ST1.query(1, 1, n, l, r).v;
            int temp = (1<<30)-1;
            for(int i=29;i>=0;i--){
                //~ int x = ST2[i].query(1, 1, n, l, r).v;
                int x = pre[i][r] - pre[i][l-1];
                if((1<<i) & res)x++;
                if(x == 1){
                    res |= (1<<i);
                }
                else if(x>=2){
                    res |= temp;
                    break;
                }
                temp ^= (1<<i);
            }
            cout<<res<<endl;
        }
        
    }
}

 
 















