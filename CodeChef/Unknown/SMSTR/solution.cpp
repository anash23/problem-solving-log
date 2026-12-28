#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int t;
    cin >>t;
    while(t--){
        int n;
        cin >> n;
        string s;
        cin >> s;
        
        int k = n-1;
        for(int i=0;i<n;i++){
            if(s[i]>s[i+1]){
                k = i;
                break;
            }
        }
        
        for(int i=0;i<n;i++){
            if(i!=k){
                cout <<s[i];
            }
        }
        cout << "\n";
    }
}
