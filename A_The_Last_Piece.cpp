#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        long long res=1;
        bool flag=true;
        for(int i=(int)s.size()-1;i>=0;i--){
            if(s[i]=='S')    res=2*res+1;
            else{
                if(res<=1){
                    flag=false;
                    break;
                }
                res=res+1;
            }
        }
        if(!flag)    cout<<-1<<"\n";
        else         cout<<res<<"\n";
    }
    return 0;
}