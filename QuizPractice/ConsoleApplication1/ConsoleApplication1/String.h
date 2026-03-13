#ifndef STRING_H
#define STRING_H
#include <iostream>

class String
{

private:
	size_t size;
	char* string;

public:
	String();
	String(const char* pString);
	int getStringSize(const char* pString);
	void copyString(const char* pString);
	void print();



};

#endif