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
        int j=n-i-1;
        if(s[i]=='?' && s[j]=='?')  s[i]=s[j]='a';
        else if(s[i]=='?')          s[i]=s[j];
        else if(s[j]=='?')          s[j]=s[i];
        else if(s[i]!=s[j]){
            flag=false;
            break;
        }
    }
    if(n%2==1 && s[n/2]=='?')    s[n/2]='a';

    if(flag)    cout<<s<<"\n";
    else        cout<<-1<<"\n";

    return 0;
}