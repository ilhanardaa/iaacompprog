#include<bits/stdc++.h>
#define int long long
using namespace std;



int32_t main(){
    int t;
    cin>>t;
    while(t--){
        int n, s0=1, s1=1, scur=0, z=0, o=0, ans=0;
        cin>>n;
        string s;
        cin>>s;
        for(int i=0;i<n;i++){
            if(s[i]=='0')o++;
            else z++;
        }
        scur=1;
        for(int i=1;i<n;i++){
            if(s[i]==s[i-1])scur++;
            else{
                if(s[i-1]=='0')s0=max(s0, scur);
                else s1=max(s1, scur);
                scur=1;
            }
        }
        if(s[n-1]=='0')s0=max(s0, scur);
        else s1=max(s1, scur);
        ans=z*o;
        ans=max(ans, s0*s0);
        ans=max(ans, s1*s1);
        cout<<ans<<endl;
    }

}
