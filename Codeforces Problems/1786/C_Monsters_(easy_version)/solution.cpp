#include<bits/stdc++.h>
#define int long long
using namespace std;



int32_t main(){
    int t;
    cin>>t;
    while(t--){
        int n, ans=0, last=1, x;
        cin>>n;
        x=n-1;
        int a[n+5];
        for(int i=1;i<=n;i++){
            cin>>a[i];
            ans+=a[i];
        }
        sort(a+1, a+n+1);
        for(int i=1;i<=n;i++){
            if(a[i]>=last){
                ans-=n-i+1;
                last++;
            }
        }
        cout<<ans<<endl;
    }

}
