// Online C++ compiler (editor)
// Write and run C++ online using this editor.
 
#include <iostream>
using namespace std;
 
int main() {
    // Write C++ code here
int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int strength=0;
        int end=0;
        int result=0;
        for(int i=0;i<n;i++){
            int s,e;
            cin>>s>>e;
            if(i==0){
                strength=s;
                end=e;
                result=s;
            }
            else{
                if(s>=strength){
                    if(e>=end){
                        result=-1;
                    }
                }
            }
        }
        cout<<result<<endl;
    }
    return 0;
}