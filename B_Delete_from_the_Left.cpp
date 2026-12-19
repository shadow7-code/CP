#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    string s,t;
    cin>>s>>t;
    int n=s.size(),m=t.size();
    int i=n-1,j=m-1,k=0;
    while(i>=0 && j>=0 && s[i]==t[j])    k++,i--,j--;
    cout<<n+m-2*k<<"\n";
    return 0;
}