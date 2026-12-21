#include<bits/stdc++.h>
#define f first
#define se second
//#define int long long
#define pb push_back
using namespace std;

int ans=0;
int n, p[200005], q[200005];
int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>p[i]>>q[i];
        if(q[i]-p[i]>=2){
            ans++;
        }
    }
    cout<<ans<<endl;
}
