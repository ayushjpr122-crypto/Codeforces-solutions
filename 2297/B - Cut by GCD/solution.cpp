#include <bits/stdc++.h>
using namespace std;
 
int main() {
        int t;
        cin>>t;
        
        while(t--){
            int a,b;
            cin>>a>>b;
            map<int,int>mp;
            if(a==b){
                cout<<-1<<endl;
                continue;
            }
            else{
                for(int i=1;i*i<=a;i++){
                    if(a%i == 0){
                        mp[i]++;
                        if(i*i < a)
                        mp[a/i]++;
                    }
                }
                
                for(int i=1;i*i<=b;i++){
                    if(b%i == 0){
                        mp[i]++;
                        if(i*i < b)
                        mp[b/i]++;
                    }
                }
                
                int ans = -1;
                for(auto it:mp){
                    if(it.second == 1){
                        ans = it.first;
                        break;
                    }
                }
                
                cout<<ans<<endl;
                
            }
           
        }
        
        
            
}