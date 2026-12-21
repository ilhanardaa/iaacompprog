#include<bits/stdc++.h>
using namespace std;



int main(){
    int t;
    cin>>t;
    while(t--){
        int n, d[105];
        bool kontrol=true;
        vector<int> a;
        cin>>n;
        for(int i=1;i<=n;i++){
            cin>>d[i];
        }
        a.push_back(d[1]);
        for(int i=2;i<=n;i++){
            if(d[i]==0){
                a.push_back(a.back());
                continue;
            }
            if(a.back()>=d[i]){
                kontrol=false;
                break;
            }
            a.push_back(a.back()+d[i]);
        }
        if(!kontrol)cout<<-1;
        else
            for(auto it: a){
                cout<<it<<" ";
            }
        cout<<endl;
    }

}
