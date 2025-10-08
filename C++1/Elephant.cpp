#include "Elephant.h"
#include <iostream>
Elephant::Elephant(const std::string& n) : name(n) {}
void Elephant::enterFridge() {
	std::cout << name << "准备进入冰箱！" << std::endl;
}
