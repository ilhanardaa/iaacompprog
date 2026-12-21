    #include<bits/stdc++.h>
    using namespace std;
    long long int t, a, b, c, t1, t2;

    int main(){
        cin>>t;
        for(int o=0;o<t;o++){
            cin>>a>>b>>c;
            t1=a-1;
            if(b>c)t2=b-c;
            else t2=c-b;
            t2+=c-1;
            if(t1<t2)cout<<"1";
            else if(t2<t1)cout<<"2";
            else cout<<"3";


            cout<<endl;


        }


    }
