#include<bits/stdc++.h>
using namespace std;

/*void solve(){
    int n, a[200005]={0}, ans=0;
    scanf("%lld", &n);
    for(int i=1;i<=n;i++){
        scanf("%lld", &a[i]);
    }
    int l=1, r=1;
    for(;l<=n; l++){
        if(l>r)r=l;

        while(r<n){
            if(a[r+1]>=(r+1-l)+1){
                r++;
            }
            else{
                break;
            }
        }
            ans+=r-l;
    }
    ans+=n;
    cout<<ans<<endl;

    return;
}*/


int32_t main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        long long ans=0;
        scanf("%d", &n);
        int a[n+5]={0};
        for(int i=1;i<=n;i++){
            scanf("%d", &a[i]);
        }
        int l=1, r=1;
        for(;l<=n; l++){
            if(l>r)r=l;

            while(r<n){
                if(a[r+1]>=(r+1-l)+1){
                    r++;
                }
                else{
                    break;
                }
            }
                ans+=r-l;
        }
        ans+=n;
        printf("%lld\n", ans);

    }


}
