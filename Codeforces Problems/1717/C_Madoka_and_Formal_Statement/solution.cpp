#include<bits/stdc++.h>
#define int long long
using namespace std;


int32_t main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        bool kontrol=true;
        cin>>n;
        int a[n+2], b[n+2];
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++){
            cin>>b[i];
            if(a[i]>b[i])kontrol=false;
        }
        for(int i=1;i<n;i++){
            if(b[i]>b[i+1]+1 && b[i]!=a[i]){
                kontrol=false;
            }
        }
        if(b[n]>b[1]+1 && b[n]!=a[n])kontrol=false;
        if (kontrol)cout<<"YES"<<endl;
        else cout<<"NO"<<endl;

    }


}
