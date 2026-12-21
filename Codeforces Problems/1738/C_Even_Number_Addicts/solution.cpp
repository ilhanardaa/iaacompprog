#include<bits/stdc++.h>
using namespace std;



int main(){
    int t;
    cin>>t;
    while(t--){
        int o=0, e=0, n;
        cin>>n;
        while(n--){
            int x;
            cin>>x;
            if(x%2==0){
                e++;
            }
            else
                o++;
        }
        if(o==0){
            cout<<"Alice"<<endl;
            continue;
        }
        if(o%2==0){
            if((o/2)%2==1)
                cout<<"Bob"<<endl;
            else cout<<"Alice"<<endl;
            continue;
        }
        if((o/2)%2==1){
            cout<<"Alice"<<endl;
            continue;
        }
        if(e%2==1){
            cout<<"Alice"<<endl;
            continue;
        }
        cout<<"Bob"<<endl;
    }

}
