#include<bits/stdc++.h>
#define f first
#define se second
#define int long long
using namespace std;

int32_t main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int a[n+5]={0}, b[n+5]={0}, neg=0;
        int sum=0;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            if(a[i]<0)neg++;

            b[i]=abs(a[i]);
            sum+=b[i];
        }
        sort(b+1, b+n+1);
        if(neg%2==0){
            cout<<sum<<endl;
        }
        else{
            cout<<sum-2*b[1]<<endl;
        }
    }
}

