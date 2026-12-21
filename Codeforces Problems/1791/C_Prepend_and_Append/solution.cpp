#include<bits/stdc++.h>
//#define f first
//#define se second
using namespace std;


int main(){
    int t;
    cin>>t;
    while(t--){
        string s;
        int n, len;
        cin>>n;
        cin>>s;
        len=n;
        for(int i=0;i<n/2;i++){
            if(s[i]=='0' && s[n-i-1]=='1'){
                len-=2;
            }
            else if(s[i]=='1' && s[n-i-1]=='0'){
                len-=2;
            }
            else break;
        }
        cout<<len<<endl;
    }

}
