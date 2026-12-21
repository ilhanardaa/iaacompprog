#include<bits/stdc++.h>
using namespace std;


unordered_map<int, bool> mp;
int main(){
    int t;
    cin>>t;
    while(t--){
        mp.clear();
        int n, ans=0;
        cin>>n;
        int a[n+1];
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        int j=0;
        for(int i=1;i<n;i++){
            if(mp[a[i]])continue;
            if(mp[a[i+1]]){
                for(int k=i;k>j;k--){
                    if(mp[a[k]])continue;
                    mp[a[k]]=true;
                    ans++;
                }
                j=i;
            }
            else if(a[i]>a[i+1]){
                for(int k=i;k>j;k--){
                    if(mp[a[k]])continue;
                    mp[a[k]]=true;
                    ans++;
                }
                j=i;
            }
        }
        cout<<ans<<endl;
    }
}
