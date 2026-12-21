#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        string s;
        cin>>n;
        cin>>s;
        int sayac=0, ans=0;
        for(int i=n-1;i>=0;i--){
            if(s[i]=='0'){
                sayac++;
                continue;
            }
            if(s[i]=='1' && sayac){
                ans+=2;
                sayac=0;
                continue;
            }
        }

        if(s[n-1]=='0')ans=max(0, ans-1);
        cout<<ans<<endl;
    }



}
