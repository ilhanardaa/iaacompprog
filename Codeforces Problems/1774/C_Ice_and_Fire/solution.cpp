#include<bits/stdc++.h>
using namespace std;



int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        n--;
        int ans=1;
        cout<<1<<" ";
        for(int i=1;i<n;i++){
            if(s[i]!=s[i-1]){
                ans=i+1;
                cout<<ans<<" ";
            }
            else cout<<ans<<" ";
        }
        cout<<endl;
    }
}
