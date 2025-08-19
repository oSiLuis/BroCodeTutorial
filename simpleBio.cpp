#include <iostream>
#include <string>

int main() {

	/*
		Ask user their first name, their age
		number of siblings, their favorite decimal number. 
		Practicing basic variable types, input and output from
		Youtube Channel: BroCode 

	*/

	std::string name;  
	int age; 
	int siblings;
	double favoriteDecimal; 
	
	// User can input First + Last name with space character 
	std::cout << "Hello what is your name?" << "\n"; 
	std::getline(std::cin, name); 
	std::cout << "Hello " << name << " it's nice to meet you!" << std::endl;
	
	// Ask User for their age and return value 
	std::cout << "How old are you? " << '\n'; 
	std::cin >> age;
	std::cout << name << ", you are: " << age << " years old!" << std::endl;  

	// Ask user how many siblings they have and return value 
	std::cout << name << ", how many siblings do you have? " << '\n';
	std::cin >> siblings;
	std::cout << "You have: " << siblings << " siblings." << std::endl;

	// Ask user what their favorite decimal number is and retun value 
	std::cout << name << ", what is your favorite decimal number?" << "\n"; 
	std::cin >> favoriteDecimal; 
	std::cout << "Your favorite decimal number is: " << favoriteDecimal << " very nice!" << std::endl; 

	// Mini challenge is muliply favorite decimal number by siblings
	double multiply = favoriteDecimal * siblings; 
	std::cout << "Multiplication of favoriteDecimal and siblings is: " << multiply << std::endl;

	return 0; 
}