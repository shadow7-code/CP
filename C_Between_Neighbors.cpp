#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        vector<long long> arr(n+1);
        multiset<pair<long long,int>> ms;
        for(int i=1;i<=n;i++){
            cin>>arr[i];
            ms.insert({arr[i],i});
        }

        while(q--){
            int qt;
            cin>>qt;

            if(qt==1){
                int p;
                long long v;
                cin>>p>>v;
                ms.erase(ms.find({arr[p],p}));
                arr[p]=v;
                ms.insert({arr[p],p});
            }else{
                long long x,res=-1,mini=ms.begin()->first,maxi=ms.rbegin()->first;
                cin>>x;
                if(x<mini || x>maxi){
                    cout<<res<<"\n";
                    continue;
                }
                int l=ms.begin()->second,r=ms.rbegin()->second;
                while(abs(l-r)>1){
                    int mid=(l+r)/2;
                    if(arr[mid]<=x)    l=mid;
                    else               r=mid;
                }
                res=min(l,r);
                cout<<res<<"\n";
            }
        }
    }
    return 0;
}