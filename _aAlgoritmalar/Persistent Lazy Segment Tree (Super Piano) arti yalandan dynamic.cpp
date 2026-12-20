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
Node newNode(int node, int l, int r);
//eskiden dynamic'ti artik degil
//ama hâlâ dynamic if'leri duruyor
//Ne mutlu Türk'üm diyene!



int n, k, L, R;
int a[500005], pre[500005];
vector<int> roots;
vector<Node> ST;

struct Node{
    int l=-1, r=-1;
    int val=0, ind = -1, lazy = 0;
    Node(){
        //~ val = 0, lazy = 0;
        //~ l=-1, r=-1;
    }
    Node(int x, int l2, int r2){
        if(x==-1)return;
        //~ ST[x].push(l2, r2);
        l = ST[x].l;
        r = ST[x].r;
        val = ST[x].val;
        lazy = ST[x].lazy;
        ind = ST[x].ind;
    }

    void push(int l, int r){
        if(lazy == 0)return;
        val += lazy;
        if(l!=r){
            ST.pb(Node(this->l, l, r));
            this->l = ST.size()-1;
            ST.pb(Node(this->r, l, r));
            this->r = ST.size()-1;
            ST[this->l].lazy += lazy;
            ST[this->r].lazy += lazy;
        }
        lazy = 0;
    }
};

Node newNode(int node, int l, int r){ //if I said ST.pb (Node(a,b,c))) Since it creates a new node in push and pushes it to the same vector, it may result in segfault
    return Node(node, l, r);
}
void build(int node, int l, int r){ //grrrrrr
    ST[node].ind = l;
    if(l == r){
        return;
    }
    int m = (l+r)/2;
    ST.pb(Node());
    ST[node].l = ST.size()-1;
    ST.pb(Node());
    ST[node].r = ST.size()-1;
    build(ST[node].l, l, m);
    build(ST[node].r, m+1, r);
}

void update(int node, int l, int r, int s, int f, int v){
    ST[node].push(l, r);
    if(l>f || r<s)return;
    if(l>=s && r<=f){
        ST[node].lazy += v;
        ST[node].push(l, r);
        return;
    }
    if(ST[node].l == -1 || ST[node].r == -1)assert(false);
    int m = (l+r)/2;
    if(s<=m){
        //~ ST.pb(Node(ST[node].l, l, m));
        ST.pb(newNode(ST[node].l, l, m));
        update((ST[node].l = ST.size()-1), l, m, s, f, v);
    }
    else{ //dynamic olsaydi var mi boyle bir sey diye if lazimdi
        ST[ST[node].l].push(l, m);
    }
    if(f>m){
        //~ ST.pb(Node(ST[node].r, m+1, r));
        ST.pb(newNode(ST[node].r, m+1, r));
        update((ST[node].r = ST.size()-1), m+1, r, s, f, v);
    }
    else{
        ST[ST[node].r].push(m+1, r);
    }
    int t1 = (ST[node].l != -1 ? ST[ST[node].l].val : -inf);
    int t2 = (ST[node].r != -1 ? ST[ST[node].r].val : -inf);
    if(t1 > t2){        //dynamic olsaydi buralarda patlardik
        ST[node].val = ST[ST[node].l].val;
        ST[node].ind = ST[ST[node].l].ind;
    }
    else{
        ST[node].val = ST[ST[node].r].val;
        ST[node].ind = ST[ST[node].r].ind;
    }
}

pair<int, int> query(int node, int l, int r, int s, int f){
    ST[node].push(l, r);
    if(l>f || r<s)return {-inf, -1};
    if(l>=s && r<=f){
        //~ cerr<<"aaa"<<l<<".lr."<<r<<endl;
        return {ST[node].val, ST[node].ind};
    }
    if(ST[node].l == -1 || ST[node].r == -1)assert(false);
    //~ if(ST[node].l == -1 || ST[node].r == -1)cerr<<"aaaaaaaaaaaaaaaa"<<endl;
    int m = (l+r)/2;
    ii t1 = {-inf, -1}, t2 = {-inf, -1};
    if(ST[node].l != -1)t1 = query(ST[node].l, l, m, s, f);
    if(ST[node].r != -1)t2 = query(ST[node].r, m+1, r, s, f);
    return t1.fi > t2.fi ? t1 : t2;
}

int32_t main(){
    cin>>n>>k>>L>>R;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        pre[i] = pre[i-1] + a[i];
        
    }
    roots.pb(-1); //1 index
    ST.pb(Node());
    roots.pb(ST.size()-1);
    build(roots[1], 1, n);
    for(int i=1;i<=n;i++){
        update(roots[1], 1, n, i, i, pre[i]);
    }
    for(int i=2;i<=n;i++){
        ST.pb(newNode(roots[i-1], 1, n));
        roots.pb(ST.size()-1);
        update(roots[i], 1, n, i-1, n, -a[i-1]);
    }
    set<array<int, 3>, greater<array<int, 3>>> st;
    for(int i=1;i<=n-L+1;i++){
        ii temp;
        temp = query(roots[i], 1, n, i+L-1, min(n, i+R-1));
        st.insert({temp.fi, i, temp.se});
        //~ cerr<<temp.fi<<" .. "<<i<<" .. "<<temp.se<<endl;
    }
    int ans = 0;
    for(int i=1;i<=k;i++){
        array<int, 3> temp  = *st.begin();
        st.erase(st.begin());
        ans += temp[0];
        update(roots[temp[1]], 1, n, temp[2], temp[2], -inf);
        ii x = query(roots[temp[1]], 1, n, temp[1]+L-1, min(n, temp[1]+R-1));
        st.insert({x.fi, temp[1], x.se});
        //~ cerr<<x.fi<<" .. "<<temp[1]<<" .. "<<x.se<<endl;
    }
    cout<<ans<<endl;
    
}


//butun araliga update gelirse yeni node olusturmadigindan benden kopyalayan elemanlarin degeri de degisecek
//ancak ornegin sag dalima zaten update gelip yenilendiyse sadece sol kismina gelen update benden kopyalanana yansiyacak
//yani boyle bir durumda bombok bir sey olacak
//yani boyle bir durumda if cekip direktman

//fark ettim ki lazy'yi push'larken sol ve sag cocugumu da sil bastan yapmaliyim 
//bunu yapinca ustte yazdigim sacma sapan sorun ve bir suru daha hali hazirda fark etmedigim sorun da cozuluyor












