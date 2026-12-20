#pragma GCC optimize ("Ofast,O3,unroll-loops")
#include <bits/stdc++.h>
#pragma GCC target ("avx,avx2,fma")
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


mt19937 mt(time(nullptr));
//~ mt19937 mt(10);
struct Node;
void debug(Node* node);

struct Node{
    int x, y;
    int sum, set, lazy;
    int sz;
    Node* l = nullptr;
    Node* r = nullptr; 
    
    Node(int xx){
        y = mt() % INT_MAX;
        //~ INT_MAX;
        x = xx;
        sum = xx;
        sz = 1;
        lazy = set = 0;
    }
    void up(){
        sum = x;
        sz = 1;
        if(l){
            l->push();
            sum += l ? l->sum : 0;
            sz += l ? l->sz : 0;
        }
        if(r){
            r->push();
            sum += r ? r->sum : 0;            
            sz += r ? r->sz : 0;
        }
        return;
    }
    void push(){
        if(set){
            x = set;
            sum = set*sz;
            if(l){
                l->set = set;
                l->lazy = 0;
            }
            if(r){
                r->set = set;
                r->lazy = 0;
            }
            set = 0;
        }
        x += lazy;
        sum += sz * lazy;
        if(l){
            l->lazy += lazy;
        }
        if(r){
            r->lazy += lazy;
        }
        lazy = 0;
    }
};

int getSize(Node* node){
    return node ? node->sz : 0;
}
int getY(Node* node){
    return node ? node->y : 0; 
}
void clean(Node* x){
    if(!x)return;
    clean(x->l);
    clean(x->r);
    delete x;
}

inline void split(Node* a, int x, Node* &l, Node* &r){
    if(!a){
        l = r = nullptr;
        return;
    }
    a->push();
    int ind = getSize(a->l) + 1;
    if(ind <= x){
        l = a;
        split(a->r, x-ind, a->r, r);
    }
    else{
        r = a;
        split(a->l, x, l, a->l);
    }
    a->up();
} 

inline Node* merge(Node* a, Node* b){
    if(!a || !b)return a ? a : b;
    a->push();
    b->push();
    if(a->y >= b->y){
        a->r = merge(a->r, b);
        a->up();
        return a;
    }
    else{
        b->l = merge(a, b->l);
        b->up();
        return b;
    }
}

int n, q;
int a[200005];
Node* root;

void update1(int s, int f, int v){
    Node* a, *b, *c;
    split(root, f, b, c);
    split(b, s-1, a, b);
    b->lazy += v;
    b->push();
    b = merge(a, b);
    root = merge(b, c);
}

void update2(int s, int f, int v){
    Node* a, *b, *c;
    split(root, f, b, c);
    split(b, s-1, a, b);
    b->set = v;
    b->push();
    b = merge(b, c);
    root = merge(a, b);
}
int query(int l, int r){
    Node* a, *b, *c;
    int res;
    split(root, r, b, c);
    split(b, l-1, a, b);
    res = b->sum;
    b = merge(a, b);
    root = merge(b, c);
    return res;
}

void debug(Node* node){
    if(!node)return;
    cerr<<node->x<<" .x. "<<node->y<<" .y. "<<getSize(node->l)+1<<" .sz. "<<node->sum<<" .sum. "<<endl;
    node->up();
    //~ cerr<<node->sz<<" .sz. "<<node->sum<<" .sum. "<<endl;
    cerr<<"solsolsol"<<endl;
    debug(node->l);
    cerr<<"sagsagsag"<<endl;
    debug(node->r);
}

int32_t main(){
    fast;
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        root = merge(root, new Node(a[i])); 
    }
    
    while(q--){
        //~ debug(root);
        //~ cerr<<endl<<endl<<endl;
        int t, a, b, x;
        cin>>t>>a>>b;
        if(t==1){
            cin>>x;
            update1(a, b, x);
        }
        if(t==2){
            cin>>x;
            update2(a, b, x);
        }
        if(t==3){
            cout<<query(a, b)<<endl;
        }
    }
    

}

















