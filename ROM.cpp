#include "ROM.h"
#include <iostream>
using namespace std;

ROM::ROM(const char* _type) {
	type = new char[strlen(_type) + 1];
	strcpy_s(type, strlen(_type) + 1, _type);
	cout << "1. ROM type constr" << endl;
}
ROM::ROM(const char* _type, unsigned int _s) :ROM(_type) {
	storage = _s;
	cout << "2. ROM storage constr" << endl;
	cout << "___Main ROM constr___" << endl;
}
ROM::ROM(const ROM& rom) : storage(rom.storage) {
	type = new char[strlen(rom.type) + 1];
	strcpy_s(type, strlen(rom.type) + 1, rom.type);
	cout << "___Copy constructor ROM___" << endl;
}
ROM::~ROM() {
	delete[] type;
	cout << "___Destructor ROM___" << endl;
}
void ROM::PrintROM() {
	cout << "\tROM" << endl;
	cout << "Type: " << type << endl;
	cout << "Storage: " << storage << endl;
}