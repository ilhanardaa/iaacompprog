#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        n--;
        int a=1, b=0, c=0;
        bool B=false;
        for(int i=2;i<=n;i++){
            if(B){
                a+=i;
            }
            else b+=i;
            n-=i;
            c++;
            if(c==2){
                c=0;
                B=!B;
            }
        }
        if(B)a+=n;
        else b+=n;
        cout<<a<<" "<<b<<endl;
    }

}
