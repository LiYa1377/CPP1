#include "Fridge.h"
#include <iostream>
Fridge::Fridge() : isOpen(false) {}
void Fridge::open() {
	isOpen = true;
	std::cout << "冰箱门打开了！" << std::endl;
}
void Fridge::close() {
	isOpen = false;
	std::cout << "冰箱门关闭了！" << std::endl;
}
bool Fridge::getIsOpen() const {
	return isOpen;
}

