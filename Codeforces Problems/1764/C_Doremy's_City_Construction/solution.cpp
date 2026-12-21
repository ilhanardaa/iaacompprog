#include<bits/stdc++.h>
#define int long long
#define f first
#define se second
using namespace std;

vector<int> v;
int32_t main(){
    int t;
    cin>>t;
    while(t--){
        v.clear();
        int n, ans=0;
        cin>>n;
        int a[n+1];
        pair<int, int> b[n+1]={{0, 0}};
        bool cc=false;
        cin>>a[1];
        for(int i=2;i<=n;i++){
            cin>>a[i];
            if(a[i]!=a[i-1])cc=true;
        }
        if(!cc){
            cout<<n/2<<endl;
            continue;
        }
        sort(a+1, a+n+1, greater<int>());
        for(int i=1;i<=n;i++){
            int j=i;
            int s=0;
            bool ccc=false;
            while(a[i]==a[i+1]){
                b[i].f=s;
                s++;
                i++;
                ccc=true;
            }
            if(ccc){
                b[i].f=s;
            }
            b[i].f=s;
            for(int k=j;k<=s+j;k++){
                b[k].se=s-(k-j);
            }
        }
        for(int i=1;i<n;i++){
            ans+=n-i-b[i].se;
            ans-=i-1-b[i].f;
            v.push_back(ans);
        }
        int mx=0;
        for(auto it: v){
            mx=max(it, mx);
        }
        cout<<mx<<endl;
    }


}
