#include<bits/stdc++.h>
#define f first
#define se second
#define int long long
using namespace std;

typedef long long ll;
int a[200005];
vector<int> S, lazy;
int n;
vector<vector<int>> v;
void Push(int ind, int l, int r){
    int t=lazy[ind];
    S[ind]+=lazy[ind]*((r-l)+1);
    lazy[ind]=0;
    if(l==r){
        return;
    }
    lazy[ind*2]+=t;
    lazy[ind*2+1]+=t;
    return;
}
void update(int ind, int l, int r, int s, int f){
    Push(ind, l, r);
    if(s>r || f<l)return;
    if(l>=s && r<=f){
        lazy[ind]++;
        Push(ind, l, r);
        return;
    }
    int m=(l+r)/2;
    update(ind*2, l, m, s, f);
    update(ind*2+1, m+1, r, s, f);
    S[ind]=S[ind*2]+S[ind*2+1];
}
int query(int ind, int l, int r, int sf){
    if(sf<l || sf>r)return 0;
    Push(ind, l, r);
    if(l==sf && r==sf){
        return S[ind];
    }
    int m=(l+r)/2;
    return query(ind*2, l, m, sf)+query(ind*2+1, m+1, r, sf);

}
int digits(int x){
    int ans=0;
    while(x){
        ans+=x%10;
        x/=10;
    }
    return ans;
}

int32_t main(){
    int t;
    cin>>t;
    while(t--){
    cin>>n;
    S.assign(5*n+5, ll(0));
    lazy.assign(5*n+5, ll(0));
    v.assign(n+5, vector<int>());
    int q;
    cin>>q;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        v[i].push_back(a[i]);
        //if(a[i]<10)continue;
        while(a[i]>=10){
            a[i]=digits(a[i]);
            v[i].push_back(a[i]);
        }

    }
    //init(1, 1, n);
    while(q--){
        int x;
        cin>>x;
        if(x==1){
            int L, R;
            cin>>L>>R;
            update(1, 1, n, L, R);
        }
        else{
            int y;
            cin>>y;
            int cnt=query(1, 1, n, y);
            cnt=min(ll(v[y].size()-1), cnt);
            cout<<v[y][cnt]<<endl;
        }
    }
    }
}




