#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;
    while(t--){
        long long n,m,res=LLONG_MIN;
        cin>>n>>m;
        vector<long long>arr(n),brr(m),pref(n+1,0),suf(m+1,0);
        for(int i=0;i<n;i++)    cin>>arr[i];
        for(int i=0;i<m;i++)    cin>>brr[i];
        sort(arr.rbegin(),arr.rend());
        sort(brr.rbegin(),brr.rend());
        for(int i=0;i<n;i++)    pref[i+1]=pref[i]+arr[i];
        for(int i=0;i<m;i++)    suf[i+1]=suf[i]+brr[i];

        for(int k=1;k<=min(n,m);k++){
            res=max(res,2*(pref[k]+suf[k])-min(arr[k-1],brr[k-1]));
            if(k+1<=n)    res=max(res,2*(pref[k+1]+suf[k])-arr[k]);
            if(k+1<=m)    res=max(res,2*(pref[k]+suf[k+1])-brr[k]);
        }
        cout<<res<<"\n";
    }
    return 0;
}