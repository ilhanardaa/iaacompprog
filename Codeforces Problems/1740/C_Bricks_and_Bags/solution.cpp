#include<bits/stdc++.h>
#define int long long
using namespace std;

int32_t main(){
    int t;
    cin>>t;
    while(t--){
        int n, t1, t2;
        cin>>n;
        int a[n+1]={0};
        for(int i=1;i<=n;i++)cin>>a[i];
        sort(a+1, a+n+1);
        int j=1;
        for(int i=1;i<n-1;i++){
            int x=a[j+1]-a[j];
            x+=a[i]-a[j];
            int y=a[i+1]-a[i];
            if(y>x)j=i;
        }
        t1=a[n]-a[j];
        t1+=a[j+1]-a[j];
        j=n;
        for(int i=n;i>2;i--){
            int x=a[j]-a[j-1];
            x+=a[j]-a[i];
            int y=a[i]-a[i-1];
            if(y>x)j=i;
        }
        t2=a[j]-a[1];
        t2+=a[j]-a[j-1];
        cout<<max(t1,t2)<<endl;
    }

}
