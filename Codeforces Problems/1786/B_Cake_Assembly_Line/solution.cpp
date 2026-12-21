#include<bits/stdc++.h>
#define f first
#define se second
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        bool ans=true;
        int n, w, h, x, y, mn, mx;
        cin>>n>>w>>h;
        int a[100005], b[100005];
        pair<int, int> offset;
        offset.f;
        offset.se;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>b[i];
        //ilki icin hesaplama
        x=(a[1]-w)-(b[1]-h);
        y=(a[1]+w)-(b[1]+h);
        mn=min(x, y);
        mx=max(x, y);
        offset.f=mn;
        offset.se=mx;

        for(int i=2;i<=n;i++){
            //pair<int, int> curofst;
            x=(a[i]-w)-(b[i]-h);
            y=(a[i]+w)-(b[i]+h);
            mn=min(x, y);
            mx=max(x, y);
            if(mx<offset.f || mn>offset.se){
                ans=false;
            }
            offset.f=max(offset.f, mn);
            offset.se=min(offset.se, mx);
        }
        if(ans){
            cout<<"YES"<<endl;
        }
        else cout<<"NO"<<endl;
    }

}
