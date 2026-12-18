#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int s,n;
    cin>>s>>n;
    vector<pair<int,int>>arr(n);
    for(int i=0;i<n;i++)    cin>>arr[i].first>>arr[i].second;
    sort(arr.begin(),arr.end());
    bool flag=true;
    for(int i=0;i<n;i++){
        if(s<=arr[i].first){
            flag=false;
            break;
        }
        s+=arr[i].second;
    }
    if(flag)    cout<<"YES\n";
    else        cout<<"NO\n";
    return 0;
}