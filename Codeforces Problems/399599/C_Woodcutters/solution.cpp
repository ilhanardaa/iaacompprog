#include<bits/stdc++.h>
#define int long long
using namespace std;


int n, ans;
pair<int, int> p[100005];
int32_t main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>p[i].first>>p[i].second;
    }
    sort(p+1, p+n+1);
    ans++;
    p[n+1].first=1e11;
    for(int i=2;i<=n;i++){
        if(p[i].first-p[i].second>p[i-1].first){
            ans++;
        }
        else if(p[i].first+p[i].second<p[i+1].first){
            p[i].first+=p[i].second;
            ans++;
        }
    }
    cout<<ans;
}
