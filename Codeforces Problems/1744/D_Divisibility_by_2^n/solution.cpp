#include<bits/stdc++.h>
#define int long long
using namespace std;

//)6 10 vs. de kontorl et
int32_t main(){
    int t;
    cin>>t;
    while(t--){
        int n, s=0, l, ans=0, mx=1, mx2=0;
        cin>>n;
        l=n;
        while(mx<=n){
            mx2++;
            mx*=2;
        }
        mx/=2;
        mx2--;
        int a[n+1];
        bool k[n+1]={false};
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++){
            while(a[i]%2==0){
                s++;
                a[i]/=2;
            }
        }
        if(s>=l){
            cout<<0<<endl;
            continue;
        }
        l-=s;
        while(l>0 && mx>1){
            int i=mx;
            while(l>0 && i<=n){
                if(k[i]){
                    i+=mx;
                    continue;
                }
                i+=mx;
                ans++;
                l-=mx2;
                k[i]=true;
            }
            mx/=2;
            mx2--;
        }
        if(l>0)cout<<-1<<endl;
        else cout<<ans<<endl;
    }
}
