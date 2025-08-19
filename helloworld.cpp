#include <iostream>

int main() {

	// This is a comment
	/*
		This
		is
		a
		multi - line
		comment
	*/

	 std::cout << "I like Pizza!" << '\n';
	 std::cout << "It's really good!" << '\n';
	// ----------------------------------------------- // 

	// Leanrning Variables below

	 int x, y ; // declaring a variable 
	 x = 5; // assignment, can also be asigned as int x = 5;
	 y = 6; 

	 std::cout << x << '\n'; // Displaying variable
	 std::cout << y << '\n'; // Displaying variable 

	// Integer (Whole Number) 
	int age = 30;
	int year = 2025;
	int days = 7; 

	// Double (Number including decimal) 

	double price = 10.99;
	double gas = 2.5;
	double temperature = 25.1;

	// Single Charactr data types 

	char grade = 'A'; 
	char intitial = 'B'; 
	char currency = '$'; 

	// Boolean (True or False) 

	bool student = false; 
	bool power = true; 
	bool forSale = true; 

	// String (Objects that represents a sequence of text) 
	std::string name = "Luis";
	std::string day = "Friday"; 
	std::string food = "Pizza"; 
	std::string address = "Hello 123 st."; 


	std::cout << "Hello " << name << '\n';
	std::cout << "You are " << age << " years old!" << '\n'; 

	return 0;
} 