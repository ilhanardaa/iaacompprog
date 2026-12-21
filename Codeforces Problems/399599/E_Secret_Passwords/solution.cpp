#include<bits/stdc++.h>
using namespace std;

int n, dsu[26];
bool a[26];
vector<string> v;
int Find(int x){
    if(dsu[x]<0)return x;
    return dsu[x]=Find(dsu[x]);
}
void Union(int x, int y){
    int a = Find(x);
    int b = Find(y);
    if(dsu[a]<dsu[b]){
        int t=dsu[b];
        dsu[b]=a;
        dsu[a]+=t;
    }
    else{
        int t=dsu[a];
        dsu[a]=b;
        dsu[b]+=t;
    }
}
int main(){
    cin>>n;
    memset(dsu, -1, sizeof(dsu));
    memset(a, false, sizeof(a));
    v.assign(n, string());
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    for(auto it: v){
        int n=it.size();
        for(int i=0; i<n;i++){
            int x=it[i]-'a';
            for(int j=i+1; j<n;j++){
                int y=it[j]-'a';
                if(Find(x) != Find(y)){
                    Union(x,y);
                }
            }
            a[x]=true;
        }
    }
    int ans=0;
    for(int i=0;i<26;i++){
        if(a[i]){
            ans++;
            if(dsu[i]>=0){
                ans--;
            }
        }
    }
    cout<<ans;
}

