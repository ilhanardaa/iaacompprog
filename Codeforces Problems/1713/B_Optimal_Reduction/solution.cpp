#include<bits/stdc++.h>
using namespace std;


int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int a[n+1]={0};
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        int l=1, r=n;
        while(a[l]<=a[l+1] && l<n)l++;
        while(a[r]<=a[r-1] && r>1)r--;
        while(a[l]==a[l-1])l--;
        if(l==r)cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }

}
