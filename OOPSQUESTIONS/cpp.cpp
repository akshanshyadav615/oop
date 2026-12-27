#include<bits/stdc++.h>
using namespace std;
// class templateswap{
//     public:
//     template<class T>
//     void swap(T &a,T &b){
//         T temp=a;
//         a=b;
//         b=temp;
//     }
// };
// int main(){
//     templateswap obj;
//     int a=10,b=20;
//     cout<<"Before swapping: "<<a<<" "<<b<<endl;
//     obj.swap(a,b);
//     cout<<"After swapping: "<<a<<" "<<b<<endl;
    
//     float x=2.5,y=5.5;
//     cout<<"\nBefore swapping: "<<x<<" "<<y<<endl;
//     obj.swap(x,y);
//     cout<<"After swapping: "<<x<<" "<<y<<endl;
    
//     return 0;
// }

template <class T>
class box{
    T value;
public:
    box(T x){
        value=x;
    }
    T get(){
        return value;
    }
};

int main(){
    box<double> c(7.5);
    box<int> a(12);
    box<string> b("Hello");
    cout<<a.get()<<endl;
    cout<<b.get()<<" "<<b.get()<<endl;
    cout<<c.get()<<endl;
}