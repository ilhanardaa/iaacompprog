#include<bits/stdc++.h>
#define int long long
#define big 1000000000
using namespace std;


bool p[1000005];
int n, m, P;
void primes(int N){
    p[1]=true;
    for(int i=2;i<=N;i++){
        if(p[i])continue;
        for(long long j=i*i;j<=100200;j+=i){
            p[j]=true;
        }
    }
    return;
}

int32_t main(){
    primes(400);
    cin>>n>>m;
    int i=n-1;
    while(p[i]){
        i++;
    }
    P=i;
    cout<<P<<" "<<P<<endl;
    for(int j=1;j<n-1;j++){
        cout<<j<<" "<<j+1<<" "<<1<<endl;
        m--;
    }
    cout<<n-1<<" "<<n<<" "<<P-(n-2)<<endl;
    m--;
    for(int j=1;j<=n;j++){
        for(int k=j+2;k<=n;k++){
            if(!m)return 0;
            cout<<j<<" "<<k<<" "<<big<<endl;
            m--;
        }
    }

}
