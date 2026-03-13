#ifndef STRING_H
#define STRING_H
#include <iostream>
class String {
private:
	size_t size;
	char* string;
public:
	String();
	String(const char* pString);
	~String();
	int getStringSize(const char* pString);
	void copyString(const char* pString);
	/*
		Apartir de aca son los metodos que deben realizar
	*/
	void print();

	void toUpper();
	void toLower();
	int countVowels();
	void reverse();
	//Append se podria decir que es el mas complejo
	void append(const char* other);
};
#endif
