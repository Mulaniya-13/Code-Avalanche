#include<string>
#include<iostream>
using namespace std;
int main() {
    string s;
    cin>>s;
    int one=0,zero=0,count=0;
    for(int i=0;i<s.length();i++){
        if(s[i]=='1'){
            one++;
            }else{
                zero++;
            }
            int diff=abs(one-zero);
            if(diff<=1){
                count++;
            }
        }
        cout<<count<<endl;
        return 0;
    }