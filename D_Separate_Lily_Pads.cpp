#include<bits/stdc++.h>
using namespace std;

#define ll long long
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        map<ll,ll> cnt;
        for(int i=0;i<n;i++){
            ll x;
            cin>>x;
            cnt[x]++;
        }

        ll maxi=1LL<<30,res=0;
        for(auto &i:cnt){
            ll x=i.first,c=i.second;
            if(x>=maxi)    res+=c*(c-1)/2;
            else if(c>1){
                cnt[x+(x&-x)]+=c-1;  //jump for set bit x&-x
                res+=c-1;
            }
        }
        cout<<res<<"\n";
    }

    return 0;
}