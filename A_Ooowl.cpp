#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;
    while(t--){
        int n,k,x=0,res=0;
        string s;
        cin>>n>>k>>s;
        int last=-1;
        for(int i=0;i<n;i++)    if(s[i]=='l')    last=i;

        for(int i=0;i+1<n;i++){
            int cost=0;
            if(s[i]!='w')    cost++;
            if(last<=i)      cost++;
            
            int len=min(i,x+k-cost);
            if(cost<=k && len>0)    res=max(res,len+2);
            if(s[i]=='o')    x++;
        }
        cout<<res<<'\n';
    }
    return 0;
}