#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;
    while(t--){
        int n,b=0;
        string s;
        cin>>n>>s;
        for(int i=0;i<n;i++){
            if(s[i]=='B')    b++;
            else if(s[i]=='R' && s[i+1]=='R')    b++,i++;
        }
        cout<<b<<"\n";
    }
    return 0;
}