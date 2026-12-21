#include<bits/stdc++.h>
#define int long long
using namespace std;

int32_t main(){
    int t;
    cin>>t;
    while(t--){
        int n, k, b, s, temp, leftover, mi;
        cin>>n>>k>>b>>s;
        if(s/k<b){
            cout<<-1<<endl;
            continue;
        }
        leftover=s-(b*k);
        mi=min(k-1, leftover);
        leftover-=mi;
        temp = k*b+mi;
        if(s-temp>(n-1)*(k-1)){
            cout<<-1<<endl;
            continue;
        }
        cout<<temp<<" ";
        for(int i=1;i<n;i++){
            temp=min(leftover, k-1);
            leftover-=temp;
            cout<<temp<<" ";
        }
        cout<<endl;
    }
}
