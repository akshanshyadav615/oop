#include <iostream>
using namespace std;
template <class T>
void show(T x){
    cout<<"Value\n";
}
template <class T>
void show(T* p){
    cout<<"Pointer: "<<*p<<endl;
}
int main() {
    int x=9;
    show(x);
    show(&x);
    return 0;
}