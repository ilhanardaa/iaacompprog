#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const int mod = 1e9+7;

ll x, y, n, ans;

ll MD(ll a){
    if(a>=0)return a%mod;
    a%=mod;
    if(!a)return a;
    return mod+a;
}
int32_t main(){
    cin>>x>>y>>n;
    if(n%3==1){
        if(n%6==1){
            ans=x;
        }
        else ans=-x;
    }
    else if(n%3==2){
        if(n%6==2){
            ans=y;
        }
        else ans=-y;
    }
    else if(n%3==0){
        if(n%6==3){
            ans=y-x;
        }
        else ans=x-y;
    }
    cout<<MD(ans);
}

		 	 			 	   	 	     	 			   		