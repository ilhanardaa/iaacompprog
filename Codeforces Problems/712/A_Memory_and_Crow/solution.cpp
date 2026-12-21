#include<bits/stdc++.h>
using namespace std;
long long int n, top, A[100005], B[100005];

int main(){
    cin>>n;
    for(int i=1;i<=n;i++)cin>>A[i];
    B[n]=A[n];
    top=A[n];
    for(int i=n-1;i>0;i--){
        top*=-1;
        B[i]=A[i]-top;
        top+=B[i];
    }
    for(int i=1;i<=n;i++)
    cout<<B[i]<<" ";



}
