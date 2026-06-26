#include "GPU.h"
#include <iostream>
using namespace std;

GPU::GPU(const char* _name) {
	name = new char[strlen(_name) + 1];
	strcpy_s(name, strlen(_name) + 1, _name);
	cout << "1. GPU name constr" << endl;
}
GPU::GPU(const char* _name, double _storage) :GPU(_name) {
	storage = _storage;
	cout << "2. GPU storage constr" << endl;
}
GPU::GPU(const char* _name, double _storage, int _tdp) :GPU(_name, _storage) {
	tdp = _tdp;
	cout << "3. GPU tdp constr" << endl;
	cout << "___Main GPU contsr___" << endl;
}
GPU::GPU(const GPU& gpu) : storage(gpu.storage), tdp(gpu.tdp) {
	name = new char[strlen(gpu.name) + 1];
	strcpy_s(name, strlen(gpu.name) + 1, gpu.name);
	cout << "___Copy constructor GPU___" << endl;
}
GPU::~GPU() {
	delete[] name;
	cout << "___Destructor GPU___" << endl;
}
void GPU::PrintGPU() {
	cout << "\tGPU" << endl;
	cout << "Name: " << name << endl;
	cout << "Storage: " << storage << endl;
	cout << "TDP: " << tdp << endl;
}
