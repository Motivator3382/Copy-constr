#pragma once
class CPU
{
	char* name;
	unsigned int cores;
	double clockspeed;
public:
	CPU(const char* _name);
	CPU(const char* _name, unsigned int _cores);
	CPU(const char* _name, unsigned int _cores, double _speed);
	CPU(const CPU& cpu);
	~CPU();
	void PrintCPU();
};