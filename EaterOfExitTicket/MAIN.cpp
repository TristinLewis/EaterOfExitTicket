#include "EaterOf.h"
#include <iostream> 
#include <string> 

using namespace std;

int main() {
	EaterOf<int> intEater; 
	EaterOf<double> doubleEater; 
	EaterOf<string> stringEater; 
	
	intEater.eat(5); 
	doubleEater.eat(5.5); 
	stringEater.eat("5"); 

	cout << "int eatburped:" << intEater.burp() << endl; 
	cout << "double eatburped:" << doubleEater.burp() << endl;
	cout << "string eatburped:" << stringEater.burp() << endl;

}