#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int l, r, x, a, b, ans1=INT_MAX, ans2=INT_MAX;
        cin>>l>>r>>x>>a>>b;
        if(a==b){
            cout<<0<<endl;
            continue;
        }
        if(a+x>r && a-x<l){
            cout<<-1<<endl;
            continue;
        }
        if(b+x>r && b-x<l){
            cout<<-1<<endl;
            continue;
        }
        if(abs(a-b)>=x){
            cout<<1<<endl;
            continue;
        }
        if(a+x<=r){
            if(b+x<=r)ans1=2;
            else ans1=3;
        }
        if(a-x>=l){
            if(b-x>=l)ans2=2;
            else ans2=3;
        }
        cout<<min(ans1, ans2)<<endl;
    }

}
