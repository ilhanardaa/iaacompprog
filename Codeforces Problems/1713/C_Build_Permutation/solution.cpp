#include<bits/stdc++.h>
using namespace std;



vector<int> ans;
int bs(int l, int r, int n){
    int m=(l+r)/2;
    if(l==r)return l;
    if(n<=m*m)return bs(l, m, n);
    else return bs(m+1, r, n);
}
void solve(int n){
    n--;
    int x=bs(0, 500, n);
    x*=x;
    //cout<<x<<" "<<n<<" xn "<<endl;
    int y=x-n;
    for(int i=y;i<=n;i++)ans.push_back(i);
    if(y>0)solve(y);
}


int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        ans.clear();
        solve(n);
        reverse(ans.begin(), ans.end());
        for(auto it: ans){
            cout<<it<<" ";
        }
        cout<<endl;
    }


}
