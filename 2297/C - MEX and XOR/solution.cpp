#include <bits/stdc++.h>
using namespace std;
 
int main() {
        int t;
        cin>>t;
        
        while(t--){
            int n;
            cin>>n;
            
            if(n<3){
                cout<<n<<endl;
                continue;
            }
            
            int res = 0;
            
            if(n%4 == 0){
                res = 1;
            }
            else if(n%4 == 1 || n%4 == 2){
                res = 2;
            }
            
            cout<<res<<endl;
             
           
        }
        
        
            
}