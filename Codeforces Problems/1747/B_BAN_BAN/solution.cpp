#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n, ans;
        cin>>n;
        ans=n/2;
        if(n%2==1)ans++;
        n*=3;
        cout<<ans<<endl;
        int j=n;
        for(int i=2;i<=(n+1)/2;i+=3){
            cout<<i<<" "<<j<<endl;
            j-=3;
        }

    }

}
