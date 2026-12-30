#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<long long> arr(n+1),pref(n+1,0),suf(n+1,1e18);
        for(int i=1;i<=n;i++)    cin>>arr[i];
        for(int i=1;i<=n;i++){
            if(i==1){
                pref[i]=0;
            }else{
                long long x=pref[i-1]+abs(arr[i-1]-arr[i]),y=suf[i-1]+abs(arr[i-2]-arr[i]);
                pref[i]=min(x,y);
            }
            if(i>1){
                if(i==2){
                    suf[i]=abs(arr[i]-arr[i-1]);
                }else{
                    long long x=pref[i-2]+abs(arr[i-2]-arr[i]),y=suf[i-2]+abs(arr[i-3]-arr[i]);
                    suf[i]=min(x,y)+abs(arr[i]-arr[i-1]);
                }
            }
        };
        cout<<min(pref[n],suf[n])<<"\n";
    }
    return 0;
}