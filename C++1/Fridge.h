#pragma once
class Fridge
{
private:
	bool isOpen;
public:
	Fridge();
	void open();
	void close();
	bool getIsOpen() const;
};

