#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int m=6000000;
    vector<int> p,ip(m,1);
    for(int i=2;i<m;i++){
        if(ip[i]==0)    continue;
        p.push_back(i);
        for(int j=i;j<m;j+=i)    ip[j]=0;
    }
    int t;
    cin>>t;
    while(t--){
        int n,cnt=0;
        cin>>n;
        vector<int> arr(n);
        for(int i=0;i<n;i++)   cin>>arr[i];
        sort(arr.begin(),arr.end(),greater<int>());
        long long suma=0,sump=0;
        for(int i=0;i<n;i++){
            suma+=arr[i],sump+=p[i];
            if(suma>=sump)    cnt=i+1;
        }
        cout<<n-cnt<<'\n';
    }
    return 0;
}