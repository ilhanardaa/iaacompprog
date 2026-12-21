#include<bits/stdc++.h>
//#define int long long
using namespace std;

int n, c[3005], s[3005], dp[3001][3001][4];
int f(int ind, int pind, int cnt){
    if(cnt==3)return 0;
    if(ind>n)return 1e9;
    if(dp[ind][pind][cnt]!=-1)return dp[ind][pind][cnt];

    int t1=0, t2=1e9;
    t1=f(ind+1, pind, cnt);
    if(s[pind]<s[ind]){
        t2=f(ind+1, ind, cnt+1)+c[ind];
    }
    return dp[ind][pind][cnt]=min(t1, t2);
}
int32_t main(){
    cin>>n;
    memset(dp, -1, sizeof(dp));
    for(int i=1;i<=n;i++)cin>>s[i];
    for(int i=1;i<=n;i++)cin>>c[i];
    /*for(int i=1;i<=n;i++){
        for(int j=1;j<i;j++){

        }
    }*/
    int ans=f(1, 0, 0);
    if(ans>=1e9){
        cout<<-1;
    }
    else cout<<ans;
}
