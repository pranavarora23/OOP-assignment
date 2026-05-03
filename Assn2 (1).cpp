// #include<iostream>
// #include<string> 
// using namespace std ;
// 1.	Create a structure in C++ containing the details of Students as details below and a main function to execute the structure.
// Data Members(properties):
// Name Roll No Degree Hostel
//                  Current CGPA
// Member Function(behavior):
// addDetails(); updateDetails(); updateCGPA(); updateHostel(); displaydetails();


// struct Student { 
//     string name; 
//     int rollno; 
//     string degree;
//     string hostel;
//     float cgpa; 

//     void adddetails(string n, int r, string d, string h, float c) {
//         name = n;
//         rollno = r; 
//         degree = d; 
//         hostel = h;
//         cgpa = c; 
//     }

//     void updatedetails(string n, int r, string d) {
//         name = n; 
//         rollno = r;
//         degree = d;
//     }

//     void updatecgpa(float c) { 
//         cgpa = c; 
//     }

//     void updatehostel(string h) {
//         hostel = h;
//     }

//     void displaydetails() {
//         cout << "Name: " << name << endl;
//         cout << "Roll No: " << rollno << endl;
//         cout << "Degree: " << degree << endl;
//         cout << "Hostel: " << hostel << endl;
//         cout << "CGPA: " << cgpa << endl;
//     }
// };

// int main() {
//     Student s1;
//     string name, degree, hostel;
//     int rollno;
//     float cgpa;

//     cout << "Enter Name: ";
//     getline(cin, name);

//     cout << "Enter Roll No: ";
//     cin >> rollno;
//     cin.ignore();   // clear buffer

//     cout << "Enter Degree: ";
//     getline(cin, degree);

//     cout << "Enter Hostel: ";
//     getline(cin, hostel);

//     cout << "Enter CGPA: ";
//     cin >> cgpa;

//     s1.adddetails(name, rollno, degree, hostel, cgpa);
//     s1.displaydetails();

//     // Updating details
//     cout << "\n--- Update Details ---\n";

//     cout << "Enter New Name: ";
//     cin.ignore();
//     getline(cin, name);

//     cout << "Enter New Roll No: ";
//     cin >> rollno;
//     cin.ignore();

//     cout << "Enter New Degree: ";
//     getline(cin, degree);

//     s1.updatedetails(name, rollno, degree);

//     cout << "Enter New CGPA: ";
//     cin >> cgpa;
//     s1.updatecgpa(cgpa);

//     cin.ignore();
//     cout << "Enter New Hostel: ";
//     getline(cin, hostel);
//     s1.updatehostel(hostel);

//     s1.displaydetails();

//     return 0;
//}


    // 2.	Differentiate between private and public access/scope. 
    // Perform the question no. 1 with class instead of structure with 
    // having the data members private and some member functions in private scope 
    // and some in public scope.

//  class Student { 

//     private : 
//     string name; 
//     int rollno; 
//     string degree;
//     string hostel;
//     float cgpa; 

//     public : 

//     void adddetails(string n, int r, string d, string h, float c) {
//         name = n;
//         rollno = r; 
//         degree = d; 
//         hostel = h;
//         cgpa = c; 
//     }

//     void updatedetails(string n, int r, string d) {
//         name = n; 
//         rollno = r;
//         degree = d;
//     }

//     void updatecgpa(float c) { 
//         cgpa = c; 
//     }

//     void updatehostel(string h) {
//         hostel = h;
//     }

//     void displaydetails() {
//         cout << "Name: " << name << endl;
//         cout << "Roll No: " << rollno << endl;
//         cout << "Degree: " << degree << endl;
//         cout << "Hostel: " << hostel << endl;
//         cout << "CGPA: " << cgpa << endl;
//     }
// };

// int main() {
//     Student s1;
//     string name, degree, hostel;
//     int rollno;
//     float cgpa;

//     cout << "Enter Name: ";
//     getline(cin, name);

//     cout << "Enter Roll No: ";
//     cin >> rollno;
//     cin.ignore();   // clear buffer

//     cout << "Enter Degree: ";
//     getline(cin, degree);

//     cout << "Enter Hostel: ";
//     getline(cin, hostel);

//     cout << "Enter CGPA: ";
//     cin >> cgpa;

//     s1.adddetails(name, rollno, degree, hostel, cgpa);
//     s1.displaydetails();

//     cout << "\n--- Update Details ---\n";

//     cout << "Enter New Name: ";
//     cin.ignore();
//     getline(cin, name);

//     cout << "Enter New Roll No: ";
//     cin >> rollno;
//     cin.ignore();

//     cout << "Enter New Degree: ";
//     getline(cin, degree);

//     s1.updatedetails(name, rollno, degree);

//     cout << "Enter New CGPA: ";
//     cin >> cgpa;
//     s1.updatecgpa(cgpa);

//     cin.ignore();
//     cout << "Enter New Hostel: ";
//     getline(cin, hostel);
//     s1.updatehostel(hostel);

//     s1.displaydetails();

//     return 0;
// }

// 3.	Create a code snippet that illustrates the following: 
// Calling of private member functions inside public member function

//  class Student { 

    
//     string name; 
//     int rollno; 
//     string degree;
//     string hostel;
//     float cgpa; 
//     void updatedetails(string n, int r, string d) {
//         name = n; 
//         rollno = r;
//         degree = d;
//     }

//     public : 

//     void adddetails(string n, int r, string d, string h, float c) {
//         name = n;
//         rollno = r; 
//         degree = d; 
//         hostel = h;
//         cgpa = c; 

//         updatecgpa(c) ; 
//     }

//     void updatecgpa(float c) { 
//         cgpa = c; 
//     }

//     void updatehostel(string h) {
//         hostel = h;
//     }

//     void displaydetails() {
//         cout << "Name: " << name << endl;
//         cout << "Roll No: " << rollno << endl;
//         cout << "Degree: " << degree << endl;
//         cout << "Hostel: " << hostel << endl;
//         cout << "CGPA: " << cgpa << endl;
//     }
// };

// int main() {
//     Student s1;
//     string name, degree, hostel;
//     int rollno;
//     float cgpa;

//     cout << "Enter Name: ";
//     getline(cin, name);

//     cout << "Enter Roll No: ";
//     cin >> rollno;
//     cin.ignore();   // clear buffer

//     cout << "Enter Degree: ";
//     getline(cin, degree);

//     cout << "Enter Hostel: ";
//     getline(cin, hostel);

//     cout << "Enter CGPA: ";
//     cin >> cgpa;

//     s1.adddetails(name, rollno, degree, hostel, cgpa);
//     s1.displaydetails();

//     cout << "\n--- Update Details ---\n";

//     cout << "Enter New Name: ";
//     cin.ignore();
//     getline(cin, name);

//     cout << "Enter New Roll No: ";
//     cin >> rollno;
//     cin.ignore();

//     cout << "Enter New Degree: ";
//     getline(cin, degree);

//     s1.updatedetails(name, rollno, degree);

//     cout << "Enter New CGPA: ";
//     cin >> cgpa;
//     s1.updatecgpa(cgpa);

//     cin.ignore();
//     cout << "Enter New Hostel: ";
//     getline(cin, hostel);
//     s1.updatehostel(hostel);

//     s1.displaydetails();

//     return 0;
// }

// 4.	Define a class Rectangle with variables width and height of integer typwe along with following:

// (a)	void getdata() to initialize object values
// (b)	void calculatearea() to calculate and display the area.

// class rectangle { 
//      int breadth ;
//      int height ; 
//      public : 
//         void getdata(int b , int h ) {
//             breadth = b ; 
//             height = h ; 
//             calculatearea() ;  
//          }
//          void calculatearea() {
//             int area = breadth * height ; 
//             cout<<"area of the rectangle is :"<<area<<endl ; 

//          }
//         };

//          int main () {
//             rectangle r1 ; 
//             int b , h ; 
//             cout<<"enter breadth and height of rectangle"<<endl ; 
//             cin>>b>>h ;
//             r1.getdata(b,h) ; 
//             return 0 ;
//          }

// // 6.	Implement scope resolution operator : : for the following uses:
// // (a)	Class functions defined outside the class
// // (b)	Access a global variable with same name as a local variable

// // (d)	Use inbuilt libraries (cin cout with scope resolution operator)

// #include<iostream>
// #include<string> 
// using namespace std ;
// int x = 10;

// class Student {
// public:
//     void show();   
// };

// void Student::show() {
//     std::cout << "Class function defined outside the class." << std::endl;
// }

// int main() {
//     Student s;
//     s.show();

//     int x = 20;
//     std::cout << "Local x = " << x << std::endl;
//     std::cout << "Global x = " << ::x << std::endl; 

//     std::cout << "Using cout with scope resolution operator." << std::endl;
//     std::cin.get();

//     return 0;
// }

//7.	Create a code to implement the namespace and use similar variables and functions defined in different code sections.
// #include <iostream>
// namespace First {
//     int value = 5;
//     void display() {
//         std::cout << "Value from First namespace: " << value << std::endl;
//     }
// }
// namespace Second {
//     int value = 10;
//     void display() {
//         std::cout << "Value from Second namespace: " << value << std::endl;
//     }
// }
// int main() {
//     First::display();  
//     Second::display(); 
//     return 0;
// }
// 6.	Implement scope resolution operator : : for the following uses: 
// (c) Access a static variables
// #include <iostream>
// using namespace std;
// class Counter {
//     static int count;
// public:
//     Counter() {
//         count++;
//     }
//     static void displayCount() {
//         cout << "Count: " << count << endl;
//     }
// };
// int Counter::count = 0;
// int main() {
//     Counter c1;
//     Counter c2;
//     Counter::displayCount();
//     return 0;
// }
// Define a class Complex with variables real and imaginary along with following:
// (a)void setComplex (float, float) to initialize object values.
// (b) void displayComplex() to show the complex number
// (c) Pass and return objects to calculate sum of two complex numbers. Display the
// sum.
#include<iostream>
using namespace std ;

class Complex {
    float real ;
    float imaginary ; 
};
   public : 
    void setComplex(float r , float i ) {
        
        cin>>"enter real part : " >>endl ;
        cin>>real ;
        cin>>"enter imaginary part : " >> endl ; 
        cin>>imaginary ; 
        
    }
    void displayComplex(){
        cout<<"Complex number is :"<<real ;
        cout<<"+ i "<<imaginary<<endl ;

    }
    Complex addComplex(Complex c) {
        Complex temp ;
        temp.real = real + c.real ; 
        temp.imaginary = imaginary + c.imaginary ; 
        
    }
    int main (){
        Complex c1, c2, sum ;
        c1.setComplex(2.7,6.8) ;
        c1.displayComplex() ;

        c2.setComplex(5.2,9.5) ;
        c2.displayComplex() ;

        c1.addComplex(c2) ;
        sum.displayComplex();
        return 0;
        
    }


    
