#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n,res=0;
    cin>>n;
    vector<int>arr(n);
    map<int,int> freq;
    for(int i=0;i<n;i++){
        cin>>arr[i];
        freq[arr[i]]++;
    }
    for(auto x:freq)    if(x.second>1)    res+=x.second-1;
    if(res==0)  cout<<-1;
    else        cout<<res;
    return 0;
}