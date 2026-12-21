#include<bits/stdc++.h>
#define f first
#define se second
#define int long long
using namespace std;

int32_t main(){
    int t;
    cin>>t;
    while(t--){
        int n, c, ans=0;
        cin>>n>>c;
        int a[n+5];
        for(int i=1;i<=n;i++){
            cin>>a[i];
            a[i]+=i;
        }
        sort(a+1, a+n+1);
        for(int i=1;i<=n;i++){
            if(c>=a[i]){
                c-=a[i];
                ans++;
            }
            else break;
        }
        cout<<ans<<endl;
    }
}

