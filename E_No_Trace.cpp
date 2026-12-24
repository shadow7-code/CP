#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;
    while(t--){
        int n,swap=0;
        cin>>n;
        map<pair<int,long long>,long long>cnt;
        long long d=0,res=0;
        cnt[{0,0}]=1;
        for(int i=0;i<n;i++){
            char c;
            cin>>c;
            if(c=='T'){
                long long x;
                cin>>x;
                d+=x;
            }else{
                d=-d;
                swap++;
            }
            int parity=swap%2;
            res+=cnt[{parity,d}];
            cnt[{parity,d}]++;
        }
        cout<<res<<"\n";
    }
    return 0;
}