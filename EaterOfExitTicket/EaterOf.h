#ifndef EaterOf_h
#define EaterOf_h 
#include <iostream> 

using namespace std; 

template<typename T>

class EaterOf{
private: 
	T sum; 
public: 

	EaterOf() {
		sum = T{};
	}

	void eat(T food) {
		cout << "nom-nom" << endl;
		sum += food;

	}

	T burp() {
		return sum;

	}
};
#endif
