#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        string a,b;
        cin>>a>>b;
        vector<vector<int>> pref(n+1,vector<int>(26,0)),suf(n+1,vector<int>(26,0));
        for(int i=1;i<=n;i++){
            int x=a[i-1]-'a',y=b[i-1]-'a';
            for(int j=0;j<26;j++){
                pref[i][j]=pref[i-1][j],suf[i][j]=suf[i-1][j];
            }
            pref[i][x]++,suf[i][y]++;
        }
        while(q--){
            int l,r,res=0;
            cin>>l>>r;
            for(int j=0;j<26;j++){
                int x=pref[r][j]-pref[l-1][j],y=suf[r][j]-suf[l-1][j];
                res+=abs(x-y);
            }
            cout<<res/2<<"\n";
        }
    }
    return 0;
}