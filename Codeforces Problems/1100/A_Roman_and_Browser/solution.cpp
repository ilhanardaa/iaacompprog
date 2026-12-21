#include<bits/stdc++.h>
#define f first
#define se second
using namespace std;


int n, k, a[105], w, s;
vector<pair<int, int>> v;
int main(){
    cin>>n>>k;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        if(a[i]==1)w++;
        else s++;
    }
    v.assign(k, {w, s});
    for(int i=1;i<=n;i++){
        int x=i%k;
        if(a[i]==1){
            v[x].f--;
        }
        else v[x].se--;
    }
    int ans=0;
    for(int i=0;i<k;i++){
        ans=max(ans, abs(v[i].f-v[i].se));
    }
    cout<<ans;
}

	     	    	   	  			  		   			