#include<iostream>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int cnt_odd=0;
        for(int i=0;i<2*n;i++){
            int x;
            cin>>x;
            if(x%2==1){
                cnt_odd++;
            }
        }
        if(cnt_odd==n){
            cout<<"Yes
";
        }
        else{
            cout<<"No
";
        }
    }
}