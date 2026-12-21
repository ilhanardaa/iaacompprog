#include<bits/stdc++.h>
#define int long long
#define mod 998244353
using namespace std;


int fpow(int x, int y){
    if(y==0)return 1;
    int temp;
    temp=fpow(x, y/2);
    if(y%2==0)
        return temp*temp%mod;
    else
        return x*temp%mod*temp%mod;
}
int combinations(int n, int m){
    if(m==0)return 1;
    int x=1, y=1;
    int j=n;
    for(int i=1;i<=m;i++){
        x=x*j%mod;
        j--;
    }
    for(int i=1;i<=m;i++)y=y*i%mod;
    return x*fpow(y, mod-2)%mod;
}

int32_t main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int C=combinations(n, n/2), c=C;
        int t1=0, t2=0;
        int j=n-1, k=(n/2)-1, l=n;
        t1+=combinations(j, k);
        j-=2;
        k--;
        for(int i=2;i<=n/2;i++){
            c=combinations(j, k);
            c+=combinations(j+1, k);
            if(i%2==1)t1+=c;
            else t2+=c;
            t1%mod;
            t2%mod;
            j-=2, k--;
        }
        cout<<t1%mod<<" "<<t2%mod<<" "<<1<<endl;
    }

}
