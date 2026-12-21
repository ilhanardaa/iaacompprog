#include<bits/stdc++.h>
#define int long long
using namespace std;


int32_t main(){
    int t;
    cin>>t;
    while(t--){
        int n, ans=0, mx=-1;
        cin>>n;
        int a[n+1]={0}, b[n+1]={0};
        for(int i=1;i<=n;i++){
            cin>>a[i];
            ans+=a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>b[i];
            ans+=b[i];
            mx=max(mx, b[i]);
        }
        ans-=mx;
        cout<<ans<<endl;
    }

}
