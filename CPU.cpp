#include "CPU.h"
#include <iostream>
using namespace std;

CPU::CPU(const char* _name)
{
	name = new char[strlen(_name) + 1];
	strcpy_s(name, strlen(_name) + 1, _name);
	cout << "1. CPU name constr" << endl;
}
CPU::CPU(const char* _name, unsigned int _cores) :CPU(_name)
{
	cores = _cores;
	cout << "2. CPU cores constr" << endl;
}
CPU::CPU(const char* _name, unsigned int _cores, double _speed) :CPU(_name, _cores)
{
	clockspeed = _speed;
	cout << "3. CPU clockspeed constr" << endl;
	cout << "___Main CPU const___" << endl;
}
CPU::CPU(const CPU& cpu) : cores(cpu.cores), clockspeed(cpu.clockspeed) {
	name = new char[strlen(cpu.name) + 1];
	strcpy_s(name, strlen(cpu.name) + 1, cpu.name);
	cout << "___Copy constructor CPU___" << endl;
}
CPU::~CPU()
{
	delete[] name;
	cout << "___Destructor CPU___" << endl;
}
void CPU::PrintCPU() {
	cout << "\tCPU" << endl;
	cout << "Name: " << name << endl;
	cout << "Cores: " << cores << endl;
	cout << "Clockspeed: " << clockspeed << endl;
}