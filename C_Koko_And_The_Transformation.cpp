#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n,m;
    cin>>n>>m;
    vector<int> arr(n),brr(m);
    long long sum=0,sum2=0;
    for(int i=0;i<n;i++){
        cin>>arr[i];
        sum+=arr[i];
    }
    for(int i=0;i<m;i++){
        cin>>brr[i];
        sum2+=brr[i];
    }
    if(sum==sum2)    cout<<"Yes\n";
    else             cout<<"No\n";
    
    return 0;
}