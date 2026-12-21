#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        string s;
        bool kontrol=false;
        cin>>s;
        int n=s.size();
        if(s[0]!='Y' && s[0]!='e' && s[0]!='s')kontrol=true;
        for(int i=1;i<n;i++){
            if(s[i]=='Y' && s[i-1]!='s')kontrol=true;
            if(s[i]=='e' && s[i-1]!='Y')kontrol=true;
            if(s[i]=='s' && s[i-1]!='e')kontrol=true;
            if(s[i]!='Y' && s[i]!='e' && s[i]!='s')kontrol=true;
        }
        if(kontrol)cout<<"NO"<<endl;
        else cout<<"YES"<<endl;
    }

}
