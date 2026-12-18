#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    string s;
    cin>>s;
    int n=s.size();
    bool flag=true;
    for(int i=0;i<n/2;i++){
        if(s[i]!=s[n-i-1]){
            flag=false;
            break;
        }
    }
    if(!flag)   cout<<n;
    else{
        bool flag2=true;
        for(int i=1;i<n;i++){
            if(s[i]!=s[0]){
                flag2=false;
                break;
            }
        }
        if(flag2)   cout<<0;
        else        cout<<n-1;
    }
    return 0;
}