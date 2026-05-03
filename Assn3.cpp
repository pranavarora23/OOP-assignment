// 5,6,7 
// #include<iostream>
// using namespace std ;

// // 5. write a program using array of objects to display area of multiple rectangles 

// class Rectangle { 
   
//     public : 
//      int length , breadth ;
//     void getdata(){
//         cout<<"enter length and breadth of rectangle :" <<endl ;
//         cin>>length>>breadth ;
//     }
//     void calculatearea(){
//         int area = length * breadth ;
//         cout<<"area of rectangle is :"<<area<<endl ;       
//     }
// };
//     int main(){
//         int n ;
//         cout<<"enter number of rectangles :" <<endl ;
//         cin>>n ;
        
//         Rectangle rectangles[n];
//         for(int i = 0 ; i < n ; i ++ ) {
//             rectangles[i].getdata() ;
//             rectangles[i].calculatearea() ;
//         }
    
//         return 0 ;
//     }

    // 6 . write a program to define function cube()as inline for calculating cube of a number 
    // #include<iostream>
    // using namespace std ;
    // inline int cube(int x){
    //     return x*x*x ;
    // }
    // int main(){
    //     int num ;
    //     cout<<"enter a number to find its cube : "<<endl ; 
    //     cin>>num ; 
    //     cout<<"cube of "<< num << " is : "<< cube(num) << endl ; 
    //     return 0 ;
    // }

    // 7 . Write a program to pass an object as an argument and return the object from a function 
    // a.	Use pass-by-value
// #include<iostream>
// using namespace std;
// class Complex {
//     int real, imag;

// public:
//     void input() {
//         cout << "Enter real part: ";
//         cin >> real;
//         cout << "Enter imaginary part: ";
//         cin >> imag;
//     }
//     void display() {
//         cout << real << " + i" << imag << endl;
//     }

//     Complex add(Complex c) {
//         Complex temp;
//         temp.real = real + c.real;
//         temp.imag = imag + c.imag;
//         return temp;  
//     }
// };

// int main() {
//     Complex c1, c2, c3;

//     cout << "Enter first complex number:\n";
//     c1.input();

//     cout << "\nEnter second complex number:\n";
//     c2.input();
//     c3 = c1.add(c2);

//     cout << "\nFirst Complex Number: ";
//     c1.display();

//     cout << "Second Complex Number: ";
//     c2.display();

//     cout << "Sum of Complex Numbers: ";
//     c3.display();

//     return 0;
// }

//b.    Use pass-by reference
// #include<iostream>
// using namespace std ; 

// class Complex {
//     int real, imag;

// public:
//     void input() {
//         cout << "Enter real part: ";
//         cin >> real;
//         cout << "Enter imaginary part: ";
//         cin >> imag;
//     }

//     void display() {
//         cout << real << " + i" << imag << endl;
//     }

//     Complex add(Complex &c) {
//         Complex temp;
//         temp.real = real + c.real;
//         temp.imag = imag + c.imag;
//         return temp;  
//     }
// };

// int main() {
//     Complex c1, c2, c3;

//     cout << "Enter first complex number:\n";
//     c1.input();

//     cout << "\nEnter second complex number:\n";
//     c2.input();

//     c3 = c1.add(c2);

//     cout << "\nFirst Complex Number: ";
//     c1.display();

//     cout << "Second Complex Number: ";
//     c2.display();

//     cout << "Sum of Complex Numbers: ";
//     c3.display();

//     return 0;
// }






