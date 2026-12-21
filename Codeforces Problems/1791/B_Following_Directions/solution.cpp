#include<bits/stdc++.h>
#define f first
#define se second
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        bool c=false;
        pair<int, int> x={0, 0};
        for(int i=0;i<n;i++){
            if(s[i]=='U'){
                x.f++;
            }
            else if(s[i]=='D'){
                x.f--;
            }
            else if(s[i]=='R'){
                x.se++;
            }
            else if(s[i]=='L'){
                x.se--;
            }
            if(x.f==1 && x.se==1){
                cout<<"YES"<<endl;
                c=true;
                break;
            }
        }
        if(!c)cout<<"NO"<<endl;
    }
}

