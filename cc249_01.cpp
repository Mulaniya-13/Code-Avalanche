#include <bits/stdc++.h>
using namespace std;

void isVaried(string x){
    for(int i=0;i<x.length()-1;i++){
        if(x[i]==x[i+1]){
            cout<<"No";
            return;
        }
    }
    cout<<"Yes";
        }

int main() {
	// your code goes here
    string x;
    cin>>x;
    isVaried(x);
    return 0;
}
