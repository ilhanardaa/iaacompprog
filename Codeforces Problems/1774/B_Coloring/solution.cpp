#include<bits/stdc++.h>
using namespace std;


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n=0, m=0, k=0;
        cin>>n>>m>>k;
        int a[m+1];
        for(int i=1;i<=m;i++)cin>>a[i];
        sort(a+1, a+m+1, greater<int>());
        int v=n/k, r=n%k;
        bool c=true;
        for(int i=1;i<=m;i++){
            if(a[i]>v+1){
                c=false;
                break;
            }
            else if(a[i]==v+1){
                if(r)r--;
                else {
                    c=false;
                    break;
                }
            }
            else if(a[i]<=v)break;
        }
        if(c)cout<<"Yes"<<endl;
        else cout<<"No"<<endl;
    }
}
