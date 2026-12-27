#include <bits/stdc++.h>
using namespace std;


class Triangle{
    
    public:
    int base, height;
    float area;
    
  //  public:
  
  Triangle(){ }
    Triangle(Rectangle temp){
        
        
        base=temp.getLength();
        height=temp.getWidth();
        
     }
    void display(){
        cout<<0.5*base*height<<endl;
    }
    
};

class Rectangle{
    int length,width;
    public:
    
    Rectangle(){ }
    
    Rectangle(int l, int w){
        length=l;
        width=w;
    }
    
    void display(){
        cout<<length*width<<endl;
    }
    
    // operator Triangle(){
    //     Triangle t;
    //     t.base=length;
    //     t.height=width;
    //     return t;
    // }
    
    int getLength(){
        return length;
    }
    int getWidth(){
        return width;
    }
};



int main() {
	
	
	Rectangle rect(20,30);
	Triangle tri;
	
	tri=rect;
	
	tri.display();

}