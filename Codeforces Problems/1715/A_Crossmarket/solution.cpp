#include<bits/stdc++.h>
#define int long long
using namespace std;


int32_t main(){
    int t;
    cin>>t;
    while(t--){
        int n, m,cev;
        cin>>n>>m;
        if(n==1 and m==1){
            cev=0;
        }
        else if(n<m){
            cev=(n-1)*2+m;
        }
        else{
            cev=(m-1)*2+n;
        }
        cout<<cev<<endl;
    }
}
