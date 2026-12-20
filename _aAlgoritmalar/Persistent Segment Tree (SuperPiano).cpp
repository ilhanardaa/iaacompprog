#include <bits/stdc++.h>
#include <cassert>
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

//~ mt19937 mt(time(nullptr));

struct Node;



//dynamic'te l, r'ye sifir baslatip, 0. node'a default etkisiz eleman degerler koymak en mantiklisi 

int n, k, L, R;
int a[500005], pre[500005];
vector<int> roots;
vector<Node> ST;

struct Node{
    int l=-1, r=-1;
    int val=0;
    int ind = -1;
    Node(){}
    Node(int x){
        if(x==-1)return;
        l = ST[x].l;
        r = ST[x].r;
        val = ST[x].val;
        ind = ST[x].ind;
    }
};

inline void build(int node, int l, int r){ //grrrrrr
    if(l == r){
        ST[node].ind = l;
        ST[node].val = pre[l];
        return;
    }
    int m = (l+r)/2;
    ST.pb(Node());
    ST[node].l = ST.size()-1;
    ST.pb(Node());
    ST[node].r = ST.size()-1;
    
    build(ST[node].l, l, m);
    build(ST[node].r, m+1, r);
    ii t1 = {ST[ST[node].l].val, ST[ST[node].l].ind};
    ii t2 = {ST[ST[node].r].val, ST[ST[node].r].ind};
    tie(ST[node].val, ST[node].ind) = t1 > t2 ? t1 : t2;
}

inline void update(int node, int l, int r, int u, int v){
    if(l>u || r<u)return;
    if(l==r){
        ST[node].val += v;
        return;
    }
    int m = (l+r)/2;
    if(u<=m){
        ST.pb(Node(ST[node].l));
        update((ST[node].l = ST.size()-1), l, m, u, v);
    }
    else{
        ST.pb(Node(ST[node].r));
        update((ST[node].r = ST.size()-1), m+1, r, u, v);
    }
    pair<int, int> t1 = {ST[ST[node].l].val, ST[ST[node].l].ind};
    pair<int, int> t2 = {ST[ST[node].r].val, ST[ST[node].r].ind};
    tie(ST[node].val, ST[node].ind) = t1 > t2 ? t1 : t2;
}

inline pair<int, int> query(int node, int l, int r, int s, int f){
    if(l>f || r<s)return {-inf, -1};
    if(l>=s && r<=f){
        return {ST[node].val, ST[node].ind};
    }
    int m = (l+r)/2;
    pair<int, int> t1 = {-inf, -1}, t2 = {-inf, -1};
    t1 = query(ST[node].l, l, m, s, f);
    t2 = query(ST[node].r, m+1, r, s, f);
    return t1.fi > t2.fi ? t1 : t2;
}

int32_t main(){
    fast;
    cin>>n>>k>>L>>R;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        pre[i] = pre[i-1] + a[i];
    }
    roots.pb(-1); //1 index
    ST.pb(Node());
    roots.pb(ST.size()-1);
    build(roots[1], 1, n);
    //~ for(int i=1;i<=n;i++){
        //~ update(roots[1], 1, n, i, pre[i]);
    //~ }
    for(int i=2;i<=n;i++){
        ST.pb(Node(roots[i-1]));
        roots.pb(ST.size()-1);
    }
    set<array<int, 3>, greater<array<int, 3>>> st;
    for(int i=1;i<=n-L+1;i++){
        pair<int, int> temp;
        temp = query(roots[i], 1, n, i+L-1, min(n, i+R-1));
        st.insert({temp.fi - pre[i-1], i, temp.se});
    }
    ll ans = 0;
    for(int i=1;i<=k;i++){
        array<int, 3> temp  = *st.begin();
        st.erase(st.begin());
        ans += temp[0];
        update(roots[temp[1]], 1, n, temp[2], -inf);
        pair<int, int> x = query(roots[temp[1]], 1, n, temp[1]+L-1, min(n, (int)temp[1]+R-1));
        st.insert({x.fi-pre[temp[1]-1], temp[1], x.se});
    }
    cout<<ans<<endl;
    
}











