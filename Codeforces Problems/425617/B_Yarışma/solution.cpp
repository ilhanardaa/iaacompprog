#include<bits/stdc++.h>
#define f first
#define se second
#define int long long
using namespace std;
map<string, int> mp, mpans;
map<string, vector<pair<int, int>>> mp2;
int n, mx=-INT_MAX, mn=INT_MAX;
vector<string> v;
int32_t main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        string s;
        int x;
        cin>>s;
        cin>>x;
        //input.push_back({s, x});
        mp[s]+=x;
        mp2[s].push_back({x, i});
    }
    for(auto it: mp){
        mx=max(mx, it.se);
    }
    for(auto it: mp){
        if(it.se==mx){
            v.push_back(it.f);
        }
    }
    for(auto it: v){
        int x=0;
        for(auto it2: mp2[it]){
            x+=it2.f;
            if(x>=mx){
                mpans[it]=it2.se;
                break;
            }
        }
    }
    for(auto it: mpans){
        mn=min(it.se, mn);
    }
    for(auto it: mpans){
        if(it.se==mn){
            cout<<it.f;
            return 0;
        }
    }
}
