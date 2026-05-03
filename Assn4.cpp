// Create a class named ‘Rectangle’ with two data members – length and breadth and a function to calculate the area which is length × breadth. The class has three constructors which are:

// (a) having no parameter – values of both length and breadth are assigned zero.
// (b) having two numbers as parameters – the two numbers are assigned as length and breadth respectively.
// (c) having one number as parameter – both length and breadth are assigned that number.

// Now, create objects of the ‘Rectangle’ class having none, one and two parameters and print their areas.

// #include<iostream>
// using namespace std;

// class Rectangle {
// public:
//     int length, breadth;

//     Rectangle() {
//         length = 0;
//         breadth = 0;
//     }

//     Rectangle(int l, int b) {
//         length = l;
//         breadth = b;
//     }

//     Rectangle(int x) {
//         length = x;
//         breadth = x;
//     }

//     void getdata() {
//         cout << "Enter length and breadth of rectangle: " << endl;
//         cin >> length >> breadth;
//     }

//     void calculatearea() {
//         int area = length * breadth;
//         cout << "Area of rectangle is: " << area << endl;
//     }
// };

// int main() {
//     Rectangle r1;
//     r1.getdata();
//     r1.calculatearea();

//     Rectangle r2(5,3);
//     r2.calculatearea();

//     Rectangle r3(4);
//     r3.calculatearea();

//     return 0;
// }

// Redefine the above program by creating an array of objects of the class Rectangle and 
// calculate area for each object calling different constructors.
//  Also implement constructors with default arguments and destructor in this program.

// #include<iostream>
// using namespace std;

// class Rectangle {
//     int length, breadth;

// public:
//     Rectangle(int l = 0, int b = 0) {
//         length = l;
//         breadth = b;
//     }

//     void setData(int l, int b) {
//         length = l;
//         breadth = b;
//     }

//     int area() {
//         return length * breadth;
//     }

//     ~Rectangle() {
//         cout << "Destructor called for rectangle (" 
//              << length << ", " << breadth << ")" << endl;
//     }
// };

// int main() {

//     int n;
//     cout << "Enter number of rectangles: ";
//     cin >> n;

//     Rectangle arr[n];

//     for(int i = 0; i < n; i++) {
//         int l, b;
//         cout << "Enter length and breadth for rectangle " << i+1 << ": ";
//         cin >> l >> b;
//         arr[i].setData(l, b);
//     }

//     for(int i = 0; i < n; i++) {
//         cout << "Area of rectangle " << i+1 << " is: "
//              << arr[i].area() << endl;
//     }

//     return 0;
// }


// Verify the following about destructor by writing the program:

// (i) Name should begin with tilde sign (~) and must match class name.
// (ii) There cannot be more than one destructor in a class.
// (iii) Destructors do not allow any parameter.
// (iv) They do not have any return type, just like constructors.

// When you do not specify any destructor in a class, compiler generates a default destructor and inserts it into your code.

// #include<iostream>
// using namespace std;

// class Demo {
// public:
//     Demo() {
//         cout << "Constructor called" << endl;
//     }
//     ~Demo() {
//         cout << "Destructor called" << endl;
//     }
// };
// int main() {

//     Demo obj1;
//     {
//         Demo obj2;
//     }
//     cout << "End of main function" << endl;
//     return 0;
// }

// Implement dynamic memory allocation. Use new and delete keywords.

// (For integer variable, float variable, integer array, float array, class objects, array of objects)
// #include<iostream>
// using namespace std;

// class Demo {
// public:
//     int x;

//     void setData(int value) {
//         x = value;
//     }

//     void showData() {
//         cout << "Value: " << x << endl;
//     }
// };

// int main() {

//     int *ptrInt = new int;
//     cout << "Enter an integer: ";
//     cin >> *ptrInt;
//     cout << "Integer value: " << *ptrInt << endl;
//     delete ptrInt;

//     float *ptrFloat = new float;
//     cout << "Enter a float: ";
//     cin >> *ptrFloat;
//     cout << "Float value: " << *ptrFloat << endl;
//     delete ptrFloat;

//     int n;
//     cout << "Enter size of integer array: ";
//     cin >> n;
//     int *arrInt = new int[n];
//     for(int i = 0; i < n; i++) {
//         cin >> arrInt[i];
//     }
//     cout << "Integer array elements: ";
//     for(int i = 0; i < n; i++) {
//         cout << arrInt[i] << " ";
//     }
//     cout << endl;
//     delete[] arrInt;

//     int m;
//     cout << "Enter size of float array: ";
//     cin >> m;
//     float *arrFloat = new float[m];
//     for(int i = 0; i < m; i++) {
//         cin >> arrFloat[i];
//     }
//     cout << "Float array elements: ";
//     for(int i = 0; i < m; i++) {
//         cout << arrFloat[i] << " ";
//     }
//     cout << endl;
//     delete[] arrFloat;

//     Demo *obj = new Demo;
//     obj->setData(10);
//     obj->showData();
//     delete obj;

//     int size;
//     cout << "Enter number of Demo objects: ";
//     cin >> size;
//     Demo *objArr = new Demo[size];
//     for(int i = 0; i < size; i++) {
//         objArr[i].setData(i + 1);
//     }
//     for(int i = 0; i < size; i++) {
//         objArr[i].showData();
//     }
//     delete[] objArr;

//     return 0;
// }
