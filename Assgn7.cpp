#include<iostream>
#include<string>
using namespace std ; 

// Class polygon contains data member width and height and public method set_value() to assign values to width and height.
//  Class Rectangle and Triangle are inherited from polygon class. 
//  Both the classes contain public method calculate_area() to calculate the area of Rectangle and Triangle.
//  Use base class pointer to access the derived class object and show the area calculated.

class Polygon { 
protected : 
    int width , height ; 
    public : 
    void set_value (int a , int b ) { 
        width = a ; 
        height = b ;    
    }
    virtual void calculate_area()=0 ; 

}; 
 class Rectangle : public Polygon {
    public : 
    void calculate_area(){
        cout<<"area of rectangle is : " <<width*height <<endl ; 

    }
 }; 
 class Triangle :public Polygon { 
    public : 
    void calculate_area(){
        cout<<"area of triangle is : " << 0.5*width*height<<endl ; 
    }
 }; 
 int main () {
    Rectangle rect ;
    Triangle tri ;
    Polygon *ptr ; 
    ptr = &rect ;
    ptr->set_value(5,10) ;
    ptr->calculate_area() ; 
    ptr = &tri ; 
    
 }