#include<bits/stdc++.h>
#define int long long
using namespace std;

const int mod =1e8;
int n, m, k1, k2, dp[105][105][15][4];

int f(int N, int M, int con, int b){
    if(!N && !M)return 1;
    if(dp[N][M][con][b]!=-  1)return dp[N][M][con][b];
    int t1=0, t2=0;
    if(N && con<k1 && !b){
        t1=f(N-1, M, con+1, 0);
    }
    else if(N && b){
        t1=f(N-1, M, 1, 0);
    }
    if(M && con<k2 && b){
        t2=f(N, M-1, con+1, 1);
    }
    else if(M && !b){
        t2=f(N, M-1, 1, 1);
    }
    return dp[N][M][con][b]=(t1+t2)%mod;
}

int32_t main(){
    memset(dp, -1, sizeof(dp));
    cin>>n>>m>>k1>>k2;

    cout<<f(n, m, 0, 0);

}
