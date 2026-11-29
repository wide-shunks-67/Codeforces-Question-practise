#include<iostream>
#include<string>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        string s="";
        for(int i=0;i<k;i++){
            s+= i +'a';
        }
        string ne="";
        for(int i=0;i<n;i++){
            ne+=s;
        }
        cout<<ne<<endl;
    }
}