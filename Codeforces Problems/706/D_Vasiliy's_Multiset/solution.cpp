#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define endl "\n"
#define int long long
using namespace std;

struct Node{
    int cnt;
    bool mark;
    Node* child[2];
    Node(){
        cnt = 0;
        mark = false;
        child[0] = NULL;
        child[1] = NULL;
    }
};

Node* root = new Node();
int q;
void Add(int x){
    Node* node = root;
    node->cnt++;
    for(int i=29;i>=0;i--){
        int b = (bool)(x & (1<<i));
        if(node->child[b] != NULL){
            node = node->child[b];
        }
        else{
            node->child[b] = new Node();
            node = node->child[b];
        }
        node->cnt++;
    }
    return;
}
void Remove(int x){
    Node* node = root;
    node->cnt--;
    for(int i=29;i>=0;i--){
        int b = (bool)(x & (1<<i));
        node = node->child[b];
        node->cnt--;
    }
    return;
}
//0 her zaman olacak
int Query(int x){
    Node* node = root;
    int res = 0;
    for(int i=29;i>=0;i--){
        int b = (bool)(x & (1<<i));
        if(node->child[b^1] != NULL && node->child[b^1]->cnt){
            node = node->child[b^1];
            res += (1<<i);
        }
        else node = node->child[b];
    }
    return res;
}
int32_t main(){
    fast;
    cin>>q;
    
    Add(0);
    while(q--){
        char c;
        int x;
        cin>>c>>x;
        if(c=='+'){
            Add(x);
        }
        if(c=='-'){
            Remove(x);
        }
        if(c=='?'){
            cout<<Query(x)<<endl;
            //~ cerr<<Query(x)<<endl;
        }
        
    }
}
