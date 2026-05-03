// QUES 1 
// #include<iostream>
// #include<string>
// using namespace std;
// class Book {
// public:
//     string title;
//     string author;
//     string ISBN;
// };
// class Library {
// private:
//     Book books[10];
//     int count = 0;
// public:
//     bool addNewBook(string &title, string &author, string &ISBN) {
//         if(count >= 10)
//             return false;

//         books[count].title = title;
//         books[count].author = author;
//         books[count].ISBN = ISBN;
//         count++;
//         return true;
//     }
//     bool removeBooks(string &ISBN);
//     void displayDetails() {
//         if(count == 0) {
//             cout << "Library is empty.\n";
//             return;
//         }

//         for(int i = 0; i < count; i++) {
//             cout << "\nBook " << i+1 << endl;
//             cout << "Title  : " << books[i].title << endl;
//             cout << "Author : " << books[i].author << endl;
//             cout << "ISBN   : " << books[i].ISBN << endl;
//         }
//     }
// };
// bool Library::removeBooks(string &ISBN) {
//     for(int i = 0; i < count; i++) {
//         if(books[i].ISBN == ISBN) {
//             for(int j = i; j < count-1; j++)
//                 books[j] = books[j+1];
//             count--;
//             return true;
//         }
//     }
//     return false;
// }
// int main() {

//     Library lib;
//     string title, author, ISBN;
//     for(int i = 0; i < 5; i++) {
//         cout << "\nEnter details for Book " << i+1 << endl;

//         cout << "Title: ";
//         getline(cin, title);

//         cout << "Author: ";
//         getline(cin, author);

//         cout << "ISBN: ";
//         getline(cin, ISBN);

//         if(lib.addNewBook(title, author, ISBN))
//             cout << "Book Added Successfully!\n";
//         else
//             cout << "Library Full!\n";
//     }
//     cout << "\nEnter ISBN of book to remove: ";
//     getline(cin, ISBN);

//     if(lib.removeBooks(ISBN))
//         cout << "Book Removed Successfully!\n";
//     else
//         cout << "Book Not Found!\n";

//     cout << "\nRemaining Books in Library:\n";
//     lib.displayDetails();

//     return 0;
// }


// #include<iostream>
// #include<string>
// using namespace std;

// class Book {
// public:
//     string title;
//     string author;
//     string ISBN;

//     Book() {
//         this->title = "";
//         this->author = "";
//         this->ISBN = "";
//     }

//     Book(string title, string author, string ISBN) {
//         this->title = title;
//         this->author = author;
//         this->ISBN = ISBN;
//     }

//     Book(const Book &b) {
//         this->title = b.title;
//         this->author = b.author;
//         this->ISBN = b.ISBN;
//     }

//     void displayDetails() {
//         cout << "\nTitle  : " << title << endl;
//         cout << "Author : " << author << endl;
//         cout << "ISBN   : " << ISBN << endl;
//     }
// };

// bool removeBooks(Book books[], int &size, const string &ISBN) {
//     for(int i = 0; i < size; i++) {
//         if(books[i].ISBN == ISBN) {
//             for(int j = i; j < size-1; j++)
//                 books[j] = books[j+1];
//             size--;
//             return true;
//         }
//     }
//     return false;
// }

// int main() {

//     Book books[10];
//     int size = 0;
//     string title, author, ISBN;

//     for(int i = 0; i < 5; i++) {

//         cout << "\nEnter details for Book " << i+1 << endl;

//         cout << "Title: ";
//         getline(cin, title);

//         cout << "Author: ";
//         getline(cin, author);

//         cout << "ISBN: ";
//         getline(cin, ISBN);

//         books[size] = Book(title, author, ISBN); 
//         size++;
//     }

//     cout << "\nEnter ISBN of book to remove: ";
//     getline(cin, ISBN);

//     if(removeBooks(books, size, ISBN))
//         cout << "Book Removed Successfully!\n";
//     else
//         cout << "Book Not Found!\n";

//     cout << "\nRemaining Books:\n";
//     for(int i = 0; i < size; i++)
//         books[i].displayDetails();

//     return 0;
// }

// #include <iostream>
// #include <string>

// class Account {
// private:
//     const long accountNumber;
//     long transactionID;
//     std::string transactionType;
//     double balance;
//     static long nextTransactionID;

// public:
//     Account(const long accNo, const double bal)
//         : accountNumber(accNo), balance(bal) {
//         transactionID = 0;
//         transactionType = "None";
//     }

//     long depositAmount(const long to, const long from, const double amount) {
//         transactionID = ++nextTransactionID;
//         transactionType = "Credit";
//         balance += amount;
//         return transactionID;
//     }

//     long creditAmount(const long to, const long from, const double amount) {
//         transactionID = ++nextTransactionID;
//         transactionType = "Debit";
//         balance -= amount;
//         return transactionID;
//     }

//     void displayDetails() const {
//         std::cout << "Account Number : " << accountNumber << std::endl;
//         std::cout << "Balance        : " << balance << std::endl;
//         std::cout << "Transaction ID : " << transactionID << std::endl;
//         std::cout << "Transaction    : " << transactionType << std::endl;
//         std::cout << "----------------------------" << std::endl;
//     }
// };

// long Account::nextTransactionID = 1000;

// int main() {

//     Account a1(1001, 5000);
//     Account a2(1002, 7000);
//     Account a3(1003, 8000);
//     Account a4(1004, 9000);
//     Account a5(1005, 10000);

//     a1.depositAmount(1001, 1002, 1000);
//     a2.creditAmount(1002, 1001, 500);
//     a3.depositAmount(1003, 1004, 2000);
//     a4.creditAmount(1004, 1005, 1500);
//     a5.depositAmount(1005, 1001, 3000);

//     a1.displayDetails();
//     a2.displayDetails();
//     a3.displayDetails();
//     a4.displayDetails();
//     a5.displayDetails();

//     return 0;
// }

// #include <iostream>

// class ClassB; 
// class ClassA {
// private:
// int valueA;
// public:
//     void setValue(int a) {
//         valueA = a;
//     }

//     friend int add(ClassA, ClassB);
// };
// class ClassB {
// private:
//     int valueB;

// public:
//     void setValue(int b) {
//         valueB = b;
//     }

//     friend int add(ClassA, ClassB);
// };
// int add(ClassA obj1, ClassB obj2) {
//     return obj1.valueA + obj2.valueB;
// }

// int main() {

//     ClassA objA;
//     ClassB objB;

//     int x, y;

//     std::cout << "Enter value for ClassA: ";
//     std::cin >> x;

//     std::cout << "Enter value for ClassB: ";
//     std::cin >> y;
//     objA.setValue(x);
//     objB.setValue(y);

//     int result = add(objA, objB);
//     std::cout << "Sum of two objects = " << result << std::endl;
//     return 0;
// }

// #include <iostream>

// class Complex {
// private:
//     double real;
//     double imag;

// public:
//     Complex(double r, double i) {
//         real = r;
//         imag = i;
//     }
//     Complex(const Complex &c) {
//         real = c.real;
//         imag = c.imag;
//     }

//     void display() const {
//         std::cout << real;
//         if(imag >= 0)
//             std::cout << " + " << imag << "i";
//         else
//             std::cout << " - " << -imag << "i";
//         std::cout << std::endl;
//     }
//     friend Complex sum(Complex, Complex);
// };
// Complex sum(Complex c1, Complex c2) {
//     Complex temp(
//         c1.real + c2.real,
//         c1.imag + c2.imag
//     );
//     return temp;
// }
// int main() {

//     double r1, i1, r2, i2;
//     std::cout << "Enter real and imaginary part of first complex number: ";
//     std::cin >> r1 >> i1;

//     std::cout << "Enter real and imaginary part of second complex number: ";
//     std::cin >> r2 >> i2;

//     Complex c1(r1, i1);
//     Complex c2(r2, i2);
//     Complex result = sum(c1, c2);  

//     std::cout << "\nFirst Complex Number: ";
//     c1.display();

//     std::cout << "Second Complex Number: ";
//     c2.display();

//     std::cout << "Sum: ";
//     result.display();
//     return 0;
// }
