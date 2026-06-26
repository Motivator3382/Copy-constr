#pragma once

class RAM
{
	char* type;
	unsigned int frequency;
	unsigned int storage;
public:
	RAM(const char* _type);
	RAM(const char* _type, unsigned int _f);
	RAM(const char* _type, unsigned int _f, unsigned int _s);
	RAM(const RAM& ram);
	~RAM();
	void PrintRAM();
};