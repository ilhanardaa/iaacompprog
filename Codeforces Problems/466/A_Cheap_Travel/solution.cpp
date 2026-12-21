#include<bits/stdc++.h>
using namespace std;

int n, m, a, b, ans;
int main(){
    cin>>n>>m>>a>>b;
    if(b>m*a){
        cout<<a*n;
        return 0;
    }
    int x=n/m;
    n-=x*m;
    ans=x*b;
    if(n*a<=b){
        ans+=n*a;
    }
    else{
        ans+=b;
    }
    cout<<ans;
}

   			 	 	  	  	 	  		 		  				