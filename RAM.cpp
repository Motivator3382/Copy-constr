#include "RAM.h"
#include <iostream>
using namespace std;

RAM::RAM(const char* _type) {
	type = new char[strlen(_type) + 1];
	strcpy_s(type, strlen(_type) + 1, _type);
	cout << "1. RAM type constr" << endl;
}
RAM::RAM(const char* _type, unsigned int _f) :RAM(_type) {
	frequency = _f;
	cout << "2. RAM frequency constr" << endl;
}
RAM::RAM(const char* _type, unsigned int _f, unsigned int _s) :RAM(_type, _f) {
	storage = _s;
	cout << "3. RAM storage constr" << endl;
	cout << "___Main RAM constr___" << endl;
}
RAM::RAM(const RAM& ram) : frequency(ram.frequency), storage(ram.storage) {
	type = new char[strlen(ram.type) + 1];
	strcpy_s(type, strlen(ram.type) + 1, ram.type);
	cout << "___Copy constructor RAM___" << endl;
}
RAM::~RAM() {
	delete[] type;
	cout << "___Destructor RAM___" << endl;
}
void RAM::PrintRAM() {
	cout << "\tRAM" << endl;
	cout << "Type: " << type << endl;
	cout << "Frequency: " << frequency << endl;
	cout << "Storage: " << storage << endl;
}