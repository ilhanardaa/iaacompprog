#include<bits/stdc++.h>
using namespace std;


int f(int x){
    int n=0;
    while(x){
        x/=10;
        n++;
    }
    return n;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        int n, ans=0;
        cin>>n;
        priority_queue<int> a, b;
        for(int i=1;i<=n;i++){
            int x;
            cin>>x;
            a.push(x);
        }
        for(int i=1;i<=n;i++){
            int x;
            cin>>x;
            b.push(x);
        }
        while(!a.empty()){
            int x=a.top(), y=b.top();
            if(x==y){
                a.pop();
                b.pop();
                continue;
            }
            if(x>y){
                ans++;
                a.push(f(x));
                a.pop();
            }
            if(y>x){
                ans++;
                b.push(f(y));
                b.pop();
            }
        }
        cout<<ans<<endl;
    }
}
