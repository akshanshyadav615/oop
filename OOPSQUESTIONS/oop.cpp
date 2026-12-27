#include<iostream>
using namespace std;
class Vehicle{
    public:
    Vehicle(){
        cout<<"base calss"<<endl;
    }
    ~Vehicle(){
        cout<<"destructor 1"<<endl;
    }
};
class Car:public Vehicle{
    public:
    Car(){
        cout<<"car constructor"<<endl;
    }
    ~ Car(){
        cout<<"destructor 2"<<endl;
    }
};
class xyz:public Vehicle{ 
    public:
    xyz(){
        cout<<"xyz constructor"<<endl;
    }
    ~xyz(){
        cout<<"distructor 3"<<endl;
    }

};
int main(){
    xyz obj1;
    Car obj2;
    return 0;
}