#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    
    int n;
    cin>>n;
    vector<int> arr(n);
    bool flag=false;
    for(int i=0;i<n;i++){
        cin>>arr[i];
        if(i>0 && arr[i]%2!=arr[0]%2) flag=true;
    }
    if(flag)    sort(arr.begin(),arr.end());
    for(int i=0;i<n;i++)    cout<<arr[i]<<" ";
    cout<<"\n";
    return 0;
}