#include<bits/stdc++.h>
#define mod 100000000
using namespace std;


int n, m, k[2], dp[101][101][11][2];
int F(int f, int h, int c, int p){
    if(dp[f][h][c][p]!=-1)return dp[f][h][c][p];
    if(!f && !h)return 1;
    int t1=0, t2=0;
    if(p){
        if(h && c<k[p]){
            t1=F(f, h-1, c+1, p);
        }
        if(f){
            t2=F(f-1, h, 1, p^1);
        }

    }
    else{
        if(f && c<k[p]){
            t1=F(f-1, h, c+1, p);
        }
        if(h){
            t2=F(f, h-1, 1, p^1);
        }

    }

    return dp[f][h][c][p]=(t1+t2)%mod;
}

int32_t main(){
    memset(dp, -1, sizeof(dp));
    cin>>n>>m>>k[0]>>k[1];
    cout<<F(n, m, 0, 0);
}
