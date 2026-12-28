#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int n;
    cin >> n;
    vector<int>a(n);
    long long sum=0;
    for(int i=0;i<n;i++){
        cin >>a[i];
    }
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(a[i]==a[j]){
                sum+= abs(i-j);
            }else{
                sum+=0;
            }
        }
    }
    cout<<sum;
}
