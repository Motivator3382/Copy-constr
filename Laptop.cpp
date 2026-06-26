#include "Laptop.h"
#include <iostream>
using namespace std;

unsigned int Laptop::s_quantity = 0U;

Laptop::Laptop(const char* _name, double _price, const char* _color, const char* _cpu_name, unsigned int _cpu_cores, double _cpu_speed, const char* _gpu_name, double _gpu_s, int _gpu_tdp, const char* _ram_t, unsigned int _ram_f, unsigned int _ram_s, const char* _rom_t, unsigned int _rom_s)
	:cpu(_cpu_name, _cpu_cores, _cpu_speed),
	gpu(_gpu_name, _gpu_s, _gpu_tdp), 
	ram(_ram_t, _ram_f, _ram_s),
	rom(_rom_t, _rom_s) 
{
	name = new char[strlen(_name) + 1];
	strcpy_s(name, strlen(_name) + 1, _name);
	price = _price;
	color = new char[strlen(_color) + 1];
	strcpy_s(color, strlen(_color) + 1, _color);

	s_quantity++;

	cout << "___Laptop constr___" << endl;
}
Laptop::Laptop(const Laptop& obj) : price(obj.price), cpu(obj.cpu), gpu(obj.gpu), ram(obj.ram), rom(obj.rom) {
	name = new char[strlen(obj.name) + 1];
	strcpy_s(name, strlen(obj.name) + 1, obj.name);

	color = new char[strlen(obj.color) + 1];
	strcpy_s(color, strlen(obj.color) + 1, obj.color);
	cout << "___Copy Laptop constr___" << endl;
}
Laptop::~Laptop() {
	delete[] name;
	delete[] color;
	cout << "___Laptop destr___" << endl;
}
void Laptop::PrintLaptop() {
	cout << "\t\tLaptop" << endl;
	cout << "Name: " << name << endl;
	cout << "Price: " << price << endl;
	cout << "Color" << color << endl;
	cpu.PrintCPU();
	gpu.PrintGPU();
	ram.PrintRAM();
	rom.PrintROM();
}

void Laptop::PrintAmount()
{
	cout << "Was crated: " << s_quantity << " laptops" << endl;
}

int main() {
	Laptop laptop1(
		"ASUS ROG Strix", 1500.00, "Black",
		"Intel Core i7", 8, 4.2,
		"NVIDIA RTX 4060", 8.0, 115,
		"DDR5", 4800, 16,
		"SSD NVMe", 1000
	);
	laptop1.PrintLaptop();

	Laptop laptop2 = laptop1;
	laptop2.PrintLaptop();
	
	laptop1.PrintAmount();
}