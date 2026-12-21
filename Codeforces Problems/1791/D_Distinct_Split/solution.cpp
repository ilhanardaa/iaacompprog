#include<bits/stdc++.h>
#define f first
#define se second
using namespace std;

map<char, int> mp, mp2;
int main(){
    int t;
    cin>>t;
    while(t--){
        int ans, t1, t2, n;
        mp.clear();
        mp2.clear();
        string s;
        cin>>n;
        cin>>s;
        mp[s[0]]=1;
        t1=1;
        for(int i=1;i<n;i++){
            mp2[s[i]]++;
        }
        t2=mp2.size();
        ans=t1+t2;
        for(int i=1;i<n;i++){
            if(!mp[s[i]]){
                t1++;
                //mp[s[i]]++;
            }
            mp[s[i]]++;
            if(mp2[s[i]]==1){
                t2--;
            }
            mp2[s[i]]--;
            ans=max(ans, t1+t2);
        }
        cout<<ans<<endl;
    }
}
