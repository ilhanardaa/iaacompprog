#include<bits/stdc++.h>
using namespace std;

int t;

int main(){
    cin>>t;
    while(t--){
        int n, a[105], ans=0;
        cin>>n;
        for(int i=1;i<=n;i++)cin>>a[i];
        sort(a+1, a+n+1);
        int x=a[1]*2-1;
        for(int i=2;i<=n;i++){
            if(a[i]%x==0){
                ans+=a[i]/x-1;
            }
            else{
                ans+=a[i]/x;
            }
        }
        cout<<ans<<endl;
    }

}
