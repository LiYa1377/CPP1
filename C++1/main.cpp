#include "Elephant.h"
#include "Fridge.h"
int main() {
	Fridge fridge;
	Elephant elephant("´óÏó");
	fridge.open();
	elephant.enterFridge();
	fridge.close();
	return 0;
}