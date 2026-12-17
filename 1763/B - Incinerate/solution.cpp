#include<iostream>
#include<algorithm>
#include<vector>
 
using namespace std;
using ll=long long;
void solve(){
    int n,k;
    cin>>n>>k;
    vector<pair<ll,ll>>m(n);
    for(int i=0;i<n;i++)cin>>m[i].second;
    for(int i=0;i<n;i++)cin>>m[i].first;
    sort(m.begin(),m.end());
    ll total=k;
    for(int i=0;i<n;i++){
        int p= m[i].first;
        int h= m[i].second;
        while(h>total){
            k-=p;
            if(k<=0){
                cout<<"No
";
                return;
            }
            total+=k;
        }
    }
    cout<<"Yes
";
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}