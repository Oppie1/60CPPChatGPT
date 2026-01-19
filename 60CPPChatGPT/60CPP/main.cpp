#include <iostream>
using namespace std;



//Template overview
//A template lets code operate on any data type (int, double, string, ect.)
//Think of it as a general blueprint that can be specialized with specific data types later
//A "method" is simply a function that belongs to a class


template<class T> //The letter "T" acts as a placeholder for the data type selected when an object is created
class NumberComparor{//Thhis class stores and compares two values
	T firstNumber, secondNumber;//Two variables that hold values of type T

public:
	//Constructor - runs automatically when a NumberComparor object is created
	NumberComparor(T numA, T numB) {
		firstNumber = numA;//Stores the first number
		secondNumber = numB;//Stores the second number
	}
	//getBigger method - compares the stored values and returns the larger one
	T getBigger();//Declared here and defined below the class
};

//Defining the getBigger() method outside the class
//When defining a template method outside the class:
//1. Repeat "template<class T>" before the function
//2.Appened "<T>" after the class name to tie back to the same template parameter

template<class T>
//Uses the ternary operator (? :) as a compact alternative to an if-else statement
//Format: (condition ? value_if_true: value_if_false
//Meaning: return firstNumber if it is greater than secondNumber; otherwise return secondNumber
T NumberComparor<T>::getBigger() {
	//
	return(firstNumber > secondNumber ? firstNumber : secondNumber);
}

int main() {
	//Example 1: Using the template with integers
	NumberComparor<int>bp(69, 105);//Creates a NumberComparor that works with integers
	cout << bp.getBigger() << endl;//Outputs 105, the larger integer

//Example 2: Using the template with decimal values
	NumberComparor<double> bo(258.3, 105);//Creates a NumberComparor that works with doubles
	cout << bo.getBigger(); //Outputs 258.3, the larger double

	//Key idea: <int> and <double> specify which data type replaces T for each object
	// //One temlate defintion can therefore handle multiple data types
	//
}
//Summary - Essential rules for class templates:
// 1. Write "template <class T>" before every function defined outside the class
// 2.Add"<T>" after the class name in each external defintion (e.g., NumberComparor<T>::getBigger)
// 3. When creating objects, specify the data type in angle brackets (e.g., NumberComparor)
//