#include<iostream>
#include<string>

using namespace std;

// //1.	Write a function template to swap two variables of any data type.
// template <typename T>
// void swap(T &a, T &b) {
//     T temp = a;
//     a = b;
//     b = temp;
// }

// int main() {
//     int x = 5, y = 10;
//     cout << "Before swapping: x = " << x << ", y = " << y << endl;
//     swap(x, y);
//     cout << "After swapping: x = " << x << ", y = " << y << endl;

//     double a = 1.5, b = 2.5;
//     cout << "\nBefore swapping: a = " << a << ", b = " << b << endl;
//     swap(a, b);
//     cout << "After swapping: a = " << a << ", b = " << b << endl;

//     string str1 = "Hello", str2 = "World";
//     cout << "\nBefore swapping: str1 = " << str1 << ", str2 = " << str2 << endl;
//     swap(str1, str2);
//     cout << "After swapping: str1 = " << str1 << ", str2 = " << str2 << endl;

//     return 0;
// }

// 2.	Write a function template to find the minimum element in an array.
// template <typename T>
// T findMin(T arr[], int size) {
//     if(size <= 0) {
//         throw invalid_argument("Array size must be greater than 0.");
//     }
//     T min = arr[0];
//     for(int i = 1; i < size; i++) {
//         if(arr[i] < min) {
//             min = arr[i];
//         }
//     }
//     return min;
// }
// int main() {
//     int arr1[] = {5, 2, 9, 1, 5};
//     int size1 = sizeof(arr1) / sizeof(arr1[0]);
//     cout << "Minimum element in integer array: " << findMin(arr1, size1) << endl;

//     double arr2[] = {3.5, 2.1, 4.6, 1.0};
//     int size2 = sizeof(arr2) / sizeof(arr2[0]);
//     cout << "Minimum element in double array: " << findMin(arr2, size2) << endl;

//     string arr3[] = {"apple", "banana", "cherry", "date"};
//     int size3 = sizeof(arr3) / sizeof(arr3[0]);
//     cout << "Minimum element in string array: " << findMin(arr3, size3) << endl;

//     return 0;
// }

//3.	Write a function template to sort an array using bubble sort.
// template <typename T>
// void bubbleSort(T arr[], int size) {
//     for(int i = 0; i < size-1; i++) {
//         for(int j = 0; j < size-i-1; j++) {
//             if(arr[j] > arr[j+1]) {
//                 T temp = arr[j];
//                 arr[j] = arr[j+1];
//                 arr[j+1] = temp;
//             }
//         }
//     }
// }
// int main() {
//     int arr1[] = {5, 2, 9, 1, 5};
//     int size1 = sizeof(arr1) / sizeof(arr1[0]);
//     bubbleSort(arr1, size1);
//     cout << "Sorted integer array: ";
//     for(int i = 0; i < size1; i++) {
//         cout << arr1[i] << " ";
//     }
//     cout << endl;

//     double arr2[] = {3.5, 2.1, 4.6, 1.0};
//     int size2 = sizeof(arr2) / sizeof(arr2[0]);
//     bubbleSort(arr2, size2);
//     cout << "Sorted double array: ";
//     for(int i = 0; i < size2; i++) {
//         cout << arr2[i] << " ";
//     }
//     cout << endl;

//     string arr3[] = {"apple", "banana", "cherry", "date"};
//     int size3 = sizeof(arr3) / sizeof(arr3[0]);
//     bubbleSort(arr3, size3);
//     cout << "Sorted string array: ";
//     for(int i = 0; i < size3; i++) {
//         cout << arr3[i] << " ";
//     }
//     cout << endl;

//     return 0;
// }

//4.	Write a function template to perform linear search.
// template <typename T>
// int linearSearch(T arr[], int size, T key) {
//     for(int i = 0; i < size; i++) {
//         if(arr[i] == key) {
//             return i; 
//         }
//     }
//     return -1; 
// }               
// int main() {
//     int arr1[] = {5, 2, 9, 1, 5};
//     int size1 = sizeof(arr1) / sizeof(arr1[0]);
//     int key1 = 9;
//     int result1 = linearSearch(arr1, size1, key1);
//     if(result1 != -1) {
//         cout << "Element " << key1 << " found at index: " << result1 << endl;
//     } else {
//         cout << "Element " << key1 << " not found in the array." << endl;
//     }

//     double arr2[] = {3.5, 2.1, 4.6, 1.0};
//     int size2 = sizeof(arr2) / sizeof(arr2[0]);
//     double key2 = 4.6;
//     int result2 = linearSearch(arr2, size2, key2);
//     if(result2 != -1) {
//         cout << "Element " << key2 << " found at index: " << result2 << endl;
//     } else {
//         cout << "Element " << key2 << " not found in the array." << endl;
//     }

//     string arr3[] = {"apple", "banana", "cherry", "date"};
//     int size3 = sizeof(arr3) / sizeof(arr3[0]);
//     string key3 = "cherry";
//     int result3 = linearSearch(arr3, size3, key3);
//     if(result3 != -1) {
//         cout << "Element \"" << key3 << "\" found at index: " << result3 << endl;
//     } else {
//         cout << "Element \"" << key3 << "\" not found in the array." << endl;
//     }
// }


// 5.	Design overloaded versions of a function template process() such that:
// i)Accepts a single parameter 
// ii)Accepts two parameters of the same type 
// iii) Accepts two parameters of different types

// template <typename T>
// void process(T a) {
//     cout << "Processing single parameter: " << a << endl;
// }

// template <typename T>
// void process(T a, T b) {
//     cout << "Processing two parameters of the same type: " << a << ", " << b << endl;
// }

// template <typename T, typename U>
// void process(T a, U b) {
//     cout << "Processing two parameters of different types: " << a << ", " << b << endl;
// }
// int main() {
//     process(5);
//     process(3.14);
//     process("Hello");

//     process(5, 10);
//     process(3.14, 2.71);
//     process("Hello", "World");

//     process(5, 3.14);
//     process("Hello", 10);

//     return 0;
// }

//1.	Develop a class template for stack with push and pop operations.
// template <typename T>
// class Stack {
// private:
//     T *arr;
//     int top;
//     int capacity;
// public:
//     Stack(int size) {
//         arr = new T[size];
//         capacity = size;
//         top = -1;
//     }
//     ~Stack() {
//         delete[] arr;
//     }
//     void push(T x) {
//         if(top == capacity - 1) {
//             cout << "Stack overflow\n";
//             return;
//         }
//         arr[++top] = x;
//     }
//     T pop() {
//         if(top == -1) {
//             cout << "Stack underflow\n";
//             return T();
//         }
//         return arr[top--];
//     }
//     bool isEmpty() {
//         return top == -1;
//     }
//     bool isFull() {
//         return top == capacity - 1;
//     }
// };
// int main() {
//     Stack<int> intStack(3);
//     intStack.push(1);
//     intStack.push(2);
//     intStack.push(3);
//     cout << "Popped from int stack: " << intStack.pop() << endl;

//     Stack<double> doubleStack(3);
//     doubleStack.push(1.1);
//     doubleStack.push(2.2);
//     doubleStack.push(3.3);
//     cout << "Popped from double stack: " << doubleStack.pop() << endl;

//     Stack<string> stringStack(3);
//     stringStack.push("Hello");
//     stringStack.push("World");
//     cout << "Popped from string stack: " << stringStack.pop() << endl;

//     return 0;
// }

//2.	Develop a class template for queue with enqueue and dequeue operations.
// template <typename T>
// class Queue {
// private:
//     T *arr;
//     int front;
//     int rear;
//     int capacity;

// public:
//     Queue(int size) {
//         arr = new T[size];
//         capacity = size;
//         front = 0;
//         rear = -1;
//     }

//     ~Queue() {
//         delete[] arr;
//     }

//     void enqueue(T x) {
//         if (rear == capacity - 1) {
//             cout << "Queue overflow\n";
//             return;
//         }
//         arr[++rear] = x;
//     }

//     T dequeue() {
//         if (front > rear) {
//             cout << "Queue underflow\n";
//             return T();
//         }
//         return arr[front++];
//     }

//     bool isEmpty() {
//         return front > rear;
//     }

//     bool isFull() {
//         return rear == capacity - 1;
//     }
// };

// int main() {
//     Queue<int> intQueue(3);

//     intQueue.enqueue(1);
//     intQueue.enqueue(2);
//     intQueue.enqueue(3);

//     cout << intQueue.dequeue() << endl;
//     cout << intQueue.dequeue() << endl;
//     cout << intQueue.dequeue() << endl;

//     return 0;
// }


//3.	Create a class template to store and display a pair of values.

// template <typename T1, typename T2>
// class Pair {
// private:
//     T1 first;
//     T2 second;

// public:
//     Pair(T1 a, T2 b) {
//         first = a;
//         second = b;
//     }

//     void display() {
//         cout << "First value: " << first << endl;
//         cout << "Second value: " << second << endl;
//     }
// };

// int main() {
//     Pair<int, double> p1(10, 20.5);
//     p1.display();

//     cout << endl;

//     Pair<string, int> p2("Age", 21);
//     p2.display();

//     return 0;
// }

// 4.	Create a class template for basic arithmetic operations.

// template <typename T>
// class Arithmetic {
// private:
//     T a, b;

// public:
//     Arithmetic(T x, T y) {
//         a = x;
//         b = y;
//     }

//     void add() {
//         cout << "Addition: " << a + b << endl;
//     }

//     void subtract() {
//         cout << "Subtraction: " << a - b << endl;
//     }

//     void multiply() {
//         cout << "Multiplication: " << a * b << endl;
//     }

//     void divide() {
//         cout << "Division: " << a / b << endl;
//     }
// };

// int main() {
//     Arithmetic<int> obj1(10, 5);

//     obj1.add();
//     obj1.subtract();
//     obj1.multiply();
//     obj1.divide();

//     cout << endl;

//     Arithmetic<double> obj2(7.5, 2.5);

//     obj2.add();
//     obj2.subtract();
//     obj2.multiply();
//     obj2.divide();

//     return 0;
// }

// 5.	Create a class template to input and display array elements.

// template <typename T>
// class Array {
// private:
//     T arr[100];
//     int n;

// public:
//     void input() {
//         cout << "Enter number of elements: ";
//         cin >> n;

//         cout << "Enter elements:\n";
//         for(int i = 0; i < n; i++) {
//             cin >> arr[i];
//         }
//     }

//     void display() {
//         cout << "Array elements are:\n";
//         for(int i = 0; i < n; i++) {
//             cout << arr[i] << " ";
//         }
//         cout << endl;
//     }
// };

// int main() {
//     Array<int> intArr;
//     intArr.input();
//     intArr.display();

//     cout << endl;

//     Array<double> doubleArr;
//     doubleArr.input();
//     doubleArr.display();

//     return 0;
// }