#include<iostream>
#include<map>
#include<string>
using namespace std;

int main(){
    map<int,string> m;

    m[101]="rahul";
    m[110]="neha";
    m[131]="rajesh";

    cout<<m[101]<<endl;
    cout<<m.count(131)<<endl;
    
    for(auto i:m){
        cout<<"key="<<i.first<<" "<<"value="<<i.second<<endl;
    }
    return 0;
}