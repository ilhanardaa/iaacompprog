#include<bits/stdc++.h>
using namespace std;


int n, a[200005], b[200005], c, dp[200005][2], ans;
bool kontrol;

int f(int ind, int m){ //method 0'sa merdiven 1'se asansör
    if(ind==1)return 0;
    if(dp[ind][m])return dp[ind][m];
    int t1, t2;
    t1=f(ind-1, m^1);
    t2=f(ind-1, m);
    if(m){
        t1+=a[ind];
        t2+=b[ind];
    }
    else{
        t1+=c;
        t1+=b[ind];
        t2+=a[ind];
    }
    return dp[ind][m]=min(t1, t2);
}
int main(){
    cin>>n>>c;
    for(int i=2;i<=n;i++)cin>>a[i];
    for(int i=2;i<=n;i++)cin>>b[i];
    f(n, 0);
    for(int i=1;i<=n;i++)cout<<dp[i][0]<<" ";
}
