#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int a,b,c;
    cin >> a>>b>>c;
    vector<int>ar(3);
    ar[0] = a;
    ar[1] = b;
    ar[2] = c;
    sort(begin(ar), end(ar));
    cout << ar[1];
}
