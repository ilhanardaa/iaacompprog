#include<bits/stdc++.h>
using namespace std;


int main(){
    int t;
    cin>>t;
    while(t--){
        int n, m;
        cin>>n>>m;
        if(n>m){
            cout<<"No"<<endl;
            continue;
        }
        if(n%2==1){
            cout<<"Yes"<<endl;
            for(int i=1;i<n;i++){
                cout<<1<<" ";
            }
            cout<<m-(n-1)<<endl;
            continue;
        }
        if(m%2==1){
            cout<<"No"<<endl;
            continue;
        }
        cout<<"Yes"<<endl;
        for(int i=2;i<n;i+=2){
                
            cout<<1<<" "<<1<<" ";
        }
        cout<<(m-(n-2))/2<<" "<<(m-(n-2))/2<<endl;
    }

}
