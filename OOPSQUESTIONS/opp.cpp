#include<bits/stdc++.h>
using namespace std;
template <class T>
T sum(T a){
    return a+10;
}
template <class T, class X>
T sum(T a, X b){
    return a+b;
}

int main(){
    cout<<sum(10)<<endl;
    cout<<sum(3)<<endl;
    cout<<sum(10.5,3)<<endl;
    return 0;
}