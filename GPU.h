#pragma once

class GPU
{
	char* name;
	double storage;
	int tdp;
public:
	GPU(const char* _name);
	GPU(const char* _name, double _storage);
	GPU(const char* _name, double _storage, int _tdp);
	GPU(const GPU& gpu);
	~GPU();
	void PrintGPU();
};