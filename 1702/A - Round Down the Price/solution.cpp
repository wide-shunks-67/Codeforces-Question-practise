#include<iostream>
#include<algorithm>
#include<string>
#include<cmath>
 
using namespace std;
void solve(){
    int m;
    cin>>m;
    int p=1;
    while(p * 10LL <=m)
        {p*=10;}
    cout<<m-p<<endl;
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