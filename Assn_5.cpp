//Write a simple base class, then a derived class and use objects of both of them in the main function.
//It will be a simple illustration of inheritance.
// #include<iostream>
// using namespace std ;
// class Human 
// { 
//     public :
//     string name ;
//     int age ; 
//     Human (string name , int age ) 
//     {
//         this->name = name ; 
//         this->age = age ;
//     }
// };
// int main ()
// { 
//     Human A1 ("Arham ",19 ) ; 
//     cout<<A1.name<<" "<<A1.age<<" " ;  
// }

// Q2 Practice protected access specifier in inheritance. 
// In the base class declare a variable which is protected and access it in the derived class.
// #include<iostream>
// using namespace std ; 
// class Human 
// { 
//     protected : 
//     string name ;
//     int age ; 
//     public : 
//     Human (string name , int age ) 
//     { 
//         this->name= name ; 
//         this->age = age ; 
//     }

// }; 
// class student : public Human
// { 
//    public:
    
//     student(string name, int age) : Human(name, age) {}

//     void display()
//     {
        
//         cout << name << " " << age << endl;
//     }
// };
// int main ()
// { student A1 ("Arham",19) ; 
// A1.display() ; 
// return 0 ; 
// }

// Q3 most of the time we use public mode of inheritance, for example class Derived: public Base{}; 
// Try protected and private access modifiers to understand the difference of various modes of inheritance.

// #include<iostream>
// using namespace std;

// class Human
// {
// public:
//     string name;
//     int age;

//     void Data(string n, int a)
//     {
//         name = n;
//         age = a;
//     }
// };

// class Student : protected Human
// {
// public:
//     void setStudent(string n, int a)
//     {
//         Data(n, a);  
//     }

//     void displayStudent()
//     {
//         cout << "Student Name: " << name << endl;
//         cout << "Student Age: " << age << endl;
//     }
// };

// class Employee : private Human
// {
// public:
//     void setEmployee(string n, int a)
//     {
//         Data(n, a);  
//     }

//     void displayEmployee()
//     {
//         cout << "Employee Name: " << name << endl;
//         cout << "Employee Age: " << age << endl;
//     }
// };

// int main()
// {
//     Student s1;
//     s1.setStudent("Arham", 19);
//     s1.displayStudent();

//     cout << endl;

//     Employee e1;
//     e1.setEmployee("Ansh", 25);
//     e1.displayEmployee();

//     return 0;
// }

// q4 Various types of inheritances are as shown below. Write small C++ codes for each inheritance type.
// single inheritance, multiple inheritance, multilevel inheritance, hierarchical inheritance, hybrid inheritance.

// #include<iostream> 
// using namespace std ;
// class Human {
// public:
//     string name;

//     void setName(string n) {
//         name = n;
//     }
// };

// class Student : public Human {
// public:
//     void display() {
//         cout << "Name: " << name << endl;
//     }
// };

// int main() {
//     Student s1;
//     s1.setName("Arham");
//     s1.display();

//     return 0;
// }

// // multiple inheritance
// #include<iostream>
// using namespace std;

// class Father {
// public:
//     void showFather() {
//         cout << "This is Father class" << endl;
//     }
// };

// class Mother {
// public:
//     void showMother() {
//         cout << "This is Mother class" << endl;
//     }
// };

// class Child : public Father, public Mother {
// public:
//     void showChild() {
//         cout << "This is Child class" << endl;
//     }
// };

// int main() {
//     Child c1;

//     c1.showFather();
//     c1.showMother();
//     c1.showChild();

//     return 0;
// }
// //Multilevel Inheritance
// #include<iostream>
// using namespace std;

// class Human {
// public:
//     void showHuman() {
//         cout << "This is Human class" << endl;
//     }
// };

// class Student : public Human {
// public:
//     void showStudent() {
//         cout << "This is Student class" << endl;
//     }
// };

// class Graduate : public Student {
// public:
//     void showGraduate() {
//         cout << "This is Graduate class" << endl;
//     }
// };

// int main() {
//     Graduate g1;

//     g1.showHuman();
//     g1.showStudent();
//     g1.showGraduate();

//     return 0;
// }
// //Hierarchical Inheritance
// #include<iostream>
// using namespace std;

// class Human {
// public:
//     void showHuman() {
//         cout << "This is Human class" << endl;
//     }
// };

// class Student : public Human {
// public:
//     void showStudent() {
//         cout << "This is Student class" << endl;
//     }
// };

// class Employee : public Human {
// public:
//     void showEmployee() {
//         cout << "This is Employee class" << endl;
//     }
// };

// int main() {
//     Student s1;
//     Employee e1;

//     s1.showHuman();
//     s1.showStudent();

//     e1.showHuman();
//     e1.showEmployee();

//     return 0;
// }
// //Hybrid Inheritance
// #include<iostream>
// using namespace std;

// class Human {
// public:
//     void showHuman() {
//         cout << "This is Human class" << endl;
//     }
// };

// class Student : public Human {
// public:
//     void showStudent() {
//         cout << "This is Student class" << endl;
//     }
// };

// class Employee : public Human {
// public:
//     void showEmployee() {
//         cout << "This is Employee class" << endl;
//     }
// };

// class Intern : public Student, public Employee {
// public:
//     void showIntern() {
//         cout << "This is Intern class" << endl;
//     }
// };

// int main() {
//     Intern i1;

//     i1.showStudent();
//     i1.showEmployee();
//     i1.showIntern();

//     return 0;
// }

//How can you use constructors and destructors in C++ inheritance? Write a program to illustrate.
// #include<iostream>
// using namespace std;

// class Human
// {
// public:
//     string name;
//     int age;
//     Human(string name, int age)
//     {
//         this->name = name;
//         this->age = age;

//         cout << "Constructor is called for Human class" << endl;
//     }
//     ~Human()
//     {
//         cout << "Destructor is called for Human class" << endl;
//     }
// };
// class Student : public Human
// {
// public:
//     int rollNo;
//     Student(string name, int age, int rollNo)
//         : Human(name, age)   
//     {
//         this->rollNo = rollNo;

//         cout << "Constructor is called for Student class" << endl;
//     }

//     ~Student()
//     {
//         cout << "Destructor is called for Student class" << endl;
//     }
//     void display()
//     {
//         cout << "Name: " << name << endl;
//         cout << "Age: " << age << endl;
//         cout << "Roll No: " << rollNo << endl;
//     }
// };

// int main()
// {
//     Student s1("Arham", 19, 101);
//     s1.display();
//     return 0;
// }

//6.	Implement a base class Book with attributes title, author, and price.
//  Then, create a derived class Textbook that inherits from Book and adds a new attribute subject.
//  Demonstrate how single inheritance is used to manage the data for general books and textbooks.
// #include<iostream>
// using namespace std;

// class Book
// {
// protected:
//     string title;
//     string author;
//     float price;

// public:
//     void setBook(string t, string a, float p)
//     {
//         title = t;
//         author = a;
//         price = p;
//     }

//     void displayBook()
//     {
//         cout << "Title: " << title << endl;
//         cout << "Author: " << author << endl;
//         cout << "Price: " << price << endl;
//     }
// };

// class Textbook : public Book
// {
// private:
//     string subject;

// public:
//     void setTextbook(string t, string a, float p, string s)
//     {
//         setBook(t, a, p);
//         subject = s;
//     }

//     void displayTextbook()
//     {
//         displayBook();
//         cout << "Subject: " << subject << endl;
//     }
// };

// int main()
// {
//     Textbook tb1;

//     tb1.setTextbook("Mathematics", "R.D. Sharma", 450.50, "Algebra");

//     cout << "Textbook Details:\n";
//     tb1.displayTextbook();

//     return 0;
// }

// 7.	A software company is creating a program to simulate a car's dashboard. The dashboard needs to display speed, fuel level, and temperature. 
// The speed is controlled by a Speedometer class, the fuel level by a FuelGauge class, and the temperature by a Thermometer class.
//  Implement the three classes: Speedometer, FuelGauge, and Thermometer, each with relevant attributes and methods.
//   Then, create a CarDashboard class that inherits from all three classes to display the combined information on the dashboard. Demonstrate how multiple inheritance is used	to	build	this	class.
// #include<iostream>
// using namespace std;

// class Speedometer
// {
// protected:
//     int speed;

// public:
//     void setSpeed(int s)
//     {
//         speed = s;
//     }

//     void showSpeed()
//     {
//         cout << "Speed: " << speed << " km/h" << endl;
//     }
// };

// class FuelGauge
// {
// protected:
//     float fuelLevel;

// public:
//     void setFuel(float f)
//     {
//         fuelLevel = f;
//     }

//     void showFuel()
//     {
//         cout << "Fuel Level: " << fuelLevel << " L" << endl;
//     }
// };

// class Thermometer
// {
// protected:
//     float temperature;

// public:
//     void setTemperature(float t)
//     {
//         temperature = t;
//     }

//     void showTemperature()
//     {
//         cout << "Temperature: " << temperature << " C" << endl;
//     }
// };

// class CarDashboard : public Speedometer, public FuelGauge, public Thermometer
// {
// public:
//     void displayDashboard()
//     {
//         cout << "Car Dashboard Information:" << endl;
//         showSpeed();
//         showFuel();
//         showTemperature();
//     }
// };

// int main()
// {
//     CarDashboard car;

//     car.setSpeed(80);
//     car.setFuel(35.5);
//     car.setTemperature(90.2);

//     car.displayDashboard();

//     return 0;
// }

// you are tasked with creating a system for a library that tracks different types of users. 
// The system needs to handle general user information such as name, ID, and contact details. 
// There are two specific types of users: Student and Teacher. 
// Each type of user has additional attributes, such as grade level for students and department for teachers. 
// Implement a base class LibraryUser with general attributes. Then, create two derived classes Student and Teacher that inherit from LibraryUser and add their own specific attributes. 
// Demonstrate how hierarchical inheritance is applied in this scenario.

// #include<iostream>
// using namespace std;

// class LibraryUser
// {
// protected:
//     string name;
//     int id;
//     string contact;

// public:
//     void setUser(string n, int i, string c)
//     {
//         name = n;
//         id = i;
//         contact = c;
//     }

//     void displayUser()
//     {
//         cout << "Name: " << name << endl;
//         cout << "ID: " << id << endl;
//         cout << "Contact: " << contact << endl;
//     }
// };

// class Student : public LibraryUser
// {
// private:
//     string gradeLevel;

// public:
//     void setStudent(string n, int i, string c, string g)
//     {
//         setUser(n, i, c);
//         gradeLevel = g;
//     }

//     void displayStudent()
//     {
//         cout << "Student Details:" << endl;
//         displayUser();
//         cout << "Grade Level: " << gradeLevel << endl;
//     }
// };

// class Teacher : public LibraryUser
// {
// private:
//     string department;

// public:
//     void setTeacher(string n, int i, string c, string d)
//     {
//         setUser(n, i, c);
//         department = d;
//     }

//     void displayTeacher()
//     {
//         cout << "Teacher Details:" << endl;
//         displayUser();
//         cout << "Department: " << department << endl;
//     }
// };

// int main()
// {
//     Student s1;
//     Teacher t1;

//     s1.setStudent("Arham", 101, "9876543210", "10th Grade");
//     t1.setTeacher("Mr. Sharma", 201, "9123456780", "Mathematics");

//     cout << endl;
//     s1.displayStudent();

//     cout << endl;
//     t1.displayTeacher();

//     return 0;
// }

// 9.	A logistics company needs a software system to manage its vehicle fleet. 
// All vehicles share common attributes like make, model, and year. 
// Trucks have additional attributes like load_capacity.
//  Furthermore, refrigerated trucks have a special attribute called temperature_control. 
//  Implement a base class Vehicle with common attributes. 
//  Then, create a derived class Truck that adds the load_capacity attribute. 
//  Finally, create another derived class RefrigeratedTruck that inherits from Truck and adds the temperature_control attribute.
//  Demonstrate how multilevel inheritance works in this case.

// #include<iostream>
// using namespace std;

// class Vehicle
// {
// protected:
//     string make;
//     string model;
//     int year;

// public:
//     void setVehicle(string mk, string md, int yr)
//     {
//         make = mk;
//         model = md;
//         year = yr;
//     }

//     void displayVehicle()
//     {
//         cout << "Make: " << make << endl;
//         cout << "Model: " << model << endl;
//         cout << "Year: " << year << endl;
//     }
// };

// class Truck : public Vehicle
// {
// protected:
//     int load_capacity;

// public:
//     void setTruck(string mk, string md, int yr, int lc)
//     {
//         setVehicle(mk, md, yr);
//         load_capacity = lc;
//     }

//     void displayTruck()
//     {
//         displayVehicle();
//         cout << "Load Capacity: " << load_capacity << " kg" << endl;
//     }
// };

// class RefrigeratedTruck : public Truck
// {
// private:
//     int temperature_control;

// public:
//     void setRefrigeratedTruck(string mk, string md, int yr, int lc, int tc)
//     {
//         setTruck(mk, md, yr, lc);
//         temperature_control = tc;
//     }

//     void displayRefrigeratedTruck()
//     {
//         cout << "Refrigerated Truck Details:" << endl;
//         displayTruck();
//         cout << "Temperature Control: " << temperature_control << " C" << endl;
//     }
// };

// int main()
// {
//     RefrigeratedTruck r1;

//     r1.setRefrigeratedTruck("Tata", "Ultra", 2022, 5000, -5);

//     r1.displayRefrigeratedTruck();

//     return 0;
// }

// You are developing a software system for an academic institution. 
// The institution has various roles like Person, Staff, and Student. 
// A Person has general attributes like name and address. 
// Staff members, who are a type of Person, have additional attributes like employee_id and department.
//  Student, another type of Person, has attributes like student_id and grade. 
//  Some Staff members are also Students (e.g., teaching assistants) and need to inherit from both classes. 
//  Implement a base class Person with general attributes.
//   Then, create derived classes Staff and Student that inherit from Person and add their specific attributes. 
//   Finally, create a TeachingAssistant class that inherits from both Staff and Student. 
// Demonstrate how hybrid inheritance is applied and managed in this scenario.

// #include<iostream>
// using namespace std;

// class Person
// {
// protected:
//     string name;
//     string address;

// public:
//     void setPerson(string n, string a)
//     {
//         name = n;
//         address = a;
//     }

//     void displayPerson()
//     {
//         cout << "Name: " << name << endl;
//         cout << "Address: " << address << endl;
//     }
// };

// class Staff : virtual public Person
// {
// protected:
//     int employee_id;
//     string department;

// public:
//     void setStaff(int id, string dept)
//     {
//         employee_id = id;
//         department = dept;
//     }

//     void displayStaff()
//     {
//         cout << "Employee ID: " << employee_id << endl;
//         cout << "Department: " << department << endl;
//     }
// };

// class Student : virtual public Person
// {
// protected:
//     int student_id;
//     string grade;

// public:
//     void setStudent(int id, string g)
//     {
//         student_id = id;
//         grade = g;
//     }

//     void displayStudent()
//     {
//         cout << "Student ID: " << student_id << endl;
//         cout << "Grade: " << grade << endl;
//     }
// };

// class TeachingAssistant : public Staff, public Student
// {
// public:
//     void setTeachingAssistant(string n, string a,
//                               int emp_id, string dept,
//                               int stu_id, string g)
//     {
//         setPerson(n, a);
//         setStaff(emp_id, dept);
//         setStudent(stu_id, g);
//     }

//     void displayTeachingAssistant()
//     {
//         cout << "Teaching Assistant Details:" << endl;

//         displayPerson();
//         displayStaff();
//         displayStudent();
//     }
// };

// int main()
// {
//     TeachingAssistant ta1;

//     ta1.setTeachingAssistant(
//         "Arham",
//         "Punjab",
//         501,
//         "Computer Science",
//         101,
//         "A"
//     );

//     ta1.displayTeachingAssistant();

//     return 0;
// }