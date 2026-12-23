#include <iostream>
using namespace std;

int main() {
	int t;
	cin>>t;
	
	while(t--){
	    int n;
	    cin>>n;
	    
	    string s;
	    cin>>s;
	    
	    vector<bool> b(26,true); // First every key is broken
	    
	    int count = 0;
	    for(int i=0; i<n; i++){
	        count++;
	        if(i==n-1 || s[i]!=s[i+1]){ // If next key is not same
	            if(count % 2 != 0){ // If the number of the same key is odd
	                b[s[i]-'a'] = false; // Mark that key to false means not broken
	            }
	            count = 0; //Again reset to zero for new key
	        }
	    }
	    
	    for(char ch = 'a'; ch <= 'z'; ch++){
	        if(b[ch-'a']==true){
	            cout << ch;
	        }
	    }
	    cout << endl;
	}
}
