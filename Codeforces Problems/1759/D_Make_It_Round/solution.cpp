#include<bits/stdc++.h>
#define int long long
using namespace std;


int32_t main(){
    int t;
    cin>>t;
    while(t--){
        int n, m, T=0, F=0, ans=1;
        cin>>n>>m;
        int temp=n;
        while(temp%2==0){
            temp/=2;
            T++;
        }
        temp=n;
        while(temp%5==0){
            temp/=5;
            F++;
        }
        //cout<<T<<" TF "<<F<<endl;
        //buraya kadar dogru
        if(F<T){
            int x=T-F, y=5;
            while(ans<=m && x--){
                ans*=5;
            }
            if(ans>m)ans/=5;
        }
        else if(T<F){
            int x=F-T, y=2;
            while(ans<=m && x--){
                ans*=2;
            }
            if(ans>m)ans/=2;
        }
        while(ans<=m){
            ans*=10;
        }
        ans/=10;
        ans*=m/ans;

        if(!ans)cout<<n*m<<endl;
        else cout<<ans*n<<endl;

    }

}
