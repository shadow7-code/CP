#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;
    while(t--){
        long long n,m,k,res=0,prev=0;
        cin>>n>>m>>k;
        vector<long long>arr(n);
        for(int i=0;i<n;i++)    cin>>arr[i];
        sort(arr.begin(),arr.end());
        long long rem=k;
        for(int i=0;i<n;i++){
            if(rem==0)  break;
            long long x=min(m,rem);
            res+=x*(arr[i]+prev);
            prev+=x;
            rem-=x;
        }
        cout<<res<<"\n";
    }
    return 0;
}