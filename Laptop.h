#pragma once
#include "CPU.h"
#include "GPU.h"
#include "RAM.h"
#include "ROM.h"
class Laptop
{
	char* name = nullptr;
	double price = 0.0;
	char* color = nullptr;
	CPU	cpu;
	GPU gpu;
	RAM ram;
	ROM rom;
public:
	static unsigned int s_quantity;

	Laptop() = default;
	Laptop(const char* _name, double _price, const char* _color, const char* _cpu_name, unsigned int _cpu_cores, double _cpu_speed, const char* _gpu_name, double _gpu_s, int _gpu_tdp, const char* _ram_t, unsigned int _ram_f, unsigned int _ram_s, const char* _rom_t, unsigned int _rom_s);
	Laptop(const Laptop& obj);
	~Laptop();
	void PrintLaptop();
	static void PrintAmount();
};