#include <iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main() {
    int t;
    cin>>t;

    while(t--){
        int n,m;
        cin>>n>>m;

        vector<string> strings(n); // Take all inputed strings
        for(int i=0; i<n; i++){
            cin>>strings[i];
        }
        sort(strings.begin(),strings.end()); // Sort in lexi order as '#' comes first then '.'

        bool sam = true;
        for(int i=0; i<n-1; i++){
            for(int j=0; j<m; j++){
                if(strings[i+1][j]=='#' && strings[i][j]=='.'){ //Check if upper row has brick and lower has nothing
                    sam = false;
                }
            }
        }
        if(sam){
            cout << "YES" << endl;
        }else{
            cout << "NO" << endl;
        }
    }
    return 0;
}