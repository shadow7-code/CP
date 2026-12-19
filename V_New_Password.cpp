#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    
    int n,k;
    cin>>n>>k;
    string res="";
    for(int i=0;i<n;i++)    res+=(char)('a'+(i%k));
    cout<<res<<"\n";
    return 0;
}