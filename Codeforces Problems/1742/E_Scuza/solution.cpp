#include<bits/stdc++.h>
#define int long long
using namespace std;


int BS(int l, int r, int n, int a[]){
    if(l==r)return l;
    int m=((l+r)+1)/2;
    if(a[m]==n)return m;
    if(a[m]>n){
        return BS(l, m-1, n, a);
    }
    else return BS(m, r, n, a);


}

int32_t main(){
    int t;
    cin>>t;
    while(t--){
        int n, q;
        cin>>n>>q;
        int a[n+2]={0}, ans[n+2]={0}, pre[n+2]={0};
        for(int i=1;i<=n;i++){
            cin>>a[i];
            pre[i]=pre[i-1]+a[i];
            a[i]=max(a[i-1], a[i]);
        }
        for(int i=n;i>0;i--){
            ans[i]=i;
            if(a[i]==a[i-1]){
                int x=i;
                while(a[i]==a[i-1] && i>1){
                    ans[i-1]=x;
                    i--;
                }
            }

        }
        //query baslangici
        while(q--){
            int k;
            cin>>k;
            if(k<a[1]){
                cout<<0<<" ";
                continue;
            }
            int cev=BS(1, n, k, a);
            cev=ans[cev];
            cev=pre[cev];
            cout<<cev<<" ";
        }
        cout<<endl;
    }

}
