#pragma once

class ROM
{
	char* type;
	unsigned int storage;
public: 
	ROM(const char* _type);
	ROM(const char* _type, unsigned int _s);
	ROM(const ROM& rom);
	~ROM();
	void PrintROM();
};