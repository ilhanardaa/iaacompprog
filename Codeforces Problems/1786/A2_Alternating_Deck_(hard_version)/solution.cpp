#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        n--;
        int aw=1, ab=0, bw=0, bb=0, c=0;
        bool B=false;
        for(int i=2;i<=n;i++){
            if(B){
                aw+=i/2;
                ab+=i/2;
                if(i%2==1)aw++;
            }
            else {
                bw+=i/2;
                bb+=i/2;
                if(i%2==1)bb++;
            }
            n-=i;
            c++;
            if(c==2){
                c=0;
                B=!B;
            }
        }
        if(B){
            aw+=n/2;
            ab+=n/2;
            if(n%2==1)aw++;
        }
        else{
            bw+=n/2;
            bb+=n/2;
            if(n%2==1)bb++;
        }
        cout<<aw<<" "<<ab<<" "<<bw<<" "<<bb<<endl;
    }

}
