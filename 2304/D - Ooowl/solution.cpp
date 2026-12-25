#include <bits/stdc++.h>
using namespace std;
 
//nice problem 
 
int main() {
	        
	            int t;
	            cin>>t;
	            while(t--){
	                int n,k;
	                cin>>n>>k;
	                   
	                string s;
	                cin>>s;
	                
	                
	                int posl = -1;
	                for(int i=n-1;i>=0;i--){
	                    if(s[i] == 'l'){
	                        posl = i;
	                        break;
	                    }
	                }
	                
	                int cnt = 0;
	                if(s[0] == 'o')cnt++;
	                int ans = 0;
	                for(int i=1;i<n-1;i++){
	                    int costw = 0,costl = 0;
	                    if(s[i] !='w'){
	                        costw++;
	                    }
	                    if(i>=posl)costl++;
	                    
	                    if(k>=(costl+costw)){
	                    int pos = min(i,cnt + k - (costl+costw));
	                        if(pos>=1){
	                            ans = max(ans,pos+2);
	                        }
	                    }
	                    if(s[i] == 'o')cnt++;
	                }
	                
	                cout<<ans<<endl;
	           
	            }
 
}