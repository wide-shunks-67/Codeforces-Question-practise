#include<iostream>
#include<map>
#include<vector>
using namespace std;
void solve(){
    int n;
    cin>>n;
    map<int,int>freq;
    vector<vector<int>> bits(n);
    for(int i=0;i<n;i++){
        int k;
        cin>>k;
        bits[i].resize(k);
        for(int j=0;j<k;j++){
            cin>>bits[i][j];
            freq[bits[i][j]]++;
        }
    }
    bool ok =false;
    for(int i=0;i<n;i++){
        bool two=true;
        for(int p:bits[i]){
            if(freq[p]<2){
                two=false;
                break;
            }
        }
        if(two){
            cout<<"Yes
";
            return;
        }
    }
    cout<<"No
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