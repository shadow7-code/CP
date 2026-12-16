#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n,res=1;
    cin>>n;
    string s,prev;
    cin>>prev;
    for(int i=1;i<n;i++){
        cin>>s;
        if(s!=prev)  res++;
        prev=s;
    }
    cout<<res<<"\n";

    return 0;
}