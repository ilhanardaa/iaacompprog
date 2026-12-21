#include<bits/stdc++.h>
using namespace std;

pair<int, int> a, b;
int n, A[105];

int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>A[i];
        if(A[i]%2==0){
            a.first++;
            a.second=i;
        }
        else{
            b.first++;
            b.second=i;
        }
    }
    if(a.first==1){
        cout<<a.second;
    }
    else
        cout<<b.second;


}
