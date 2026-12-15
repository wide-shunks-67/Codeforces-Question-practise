#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<long long>arr(n);
        for(int i=0;i<n;i++){
            cin>>arr[i];
        }
        sort(arr.begin()+1,arr.end());
        for(int i=1;i<n;i++){
            if(arr[i]>arr[0]){
                arr[0]= (arr[i] + arr[0] + 1)/2;
            }
        }
        cout<<arr[0]<<endl;
    }
}