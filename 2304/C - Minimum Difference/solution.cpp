#include <bits/stdc++.h>
using namespace std;
 
//nice problem 
 
int main() {
	        
	            int t;
	            cin>>t;
	            while(t--){
	                
	                int n,s;
	                cin>>n>>s;
	                
	                int arr[n];
	                
	                int sum = 0;
	                for(int i=1;i<=n;i++){
	                    arr[i-1] = i;
	                    sum += i;
	                }
	                
	                if(s<sum){
	                    cout<<-1<<endl;
	                    continue;
	                }
	                
	                int x = (s - sum)/n;
	                
	               // while(x--){
	                    for(int i=0;i<n;i++){
	                            arr[i] = arr[i] + 1*x;
	                    }
	             //   }
	                
	                int y = (s-sum)%n;
	                
	                int j = n-1;
	                while(y--){
	                    arr[j] += 1;
	                    j--;
	                }
	                
	                
	                for(int i=0;i<n;i++){
	                    cout<<arr[i]<<" ";
	                }
	                cout<<endl;
	                
	              
	            }
 
}