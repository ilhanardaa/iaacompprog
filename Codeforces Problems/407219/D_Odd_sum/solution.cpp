#include<bits/stdc++.h>
using namespace std;

typedef long long ll;

int n, a[100005];
ll es, os, sum;
vector<int> o;
int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        if(a[i]%2)o.push_back(a[i]);
        else if(a[i]>0)es+=a[i];
    }
    sort(o.begin(), o.end(), greater<ll>());
    os=o[0];
    n=o.size()-1;
    for(int i=1;i<=n;i+=2){
        if(i+1>n)break;
        if(o[i]+o[i+1]>0)os+=o[i]+o[i+1];
    }
    cout<<os+es;

}
