#include "String.h"

String::String() {
	this->size = 0;
	this->string = nullptr;

}
String::String(const char* pString) {

	this->size = getStringSize(pString);
	this->string = new char[this->size + 1];
	copyString(pString);
	return;


}

int String::getStringSize(const char* pString)
{

	const char* aux = pString;
	int pSize = 0;
	while (*aux != '\0') {
		pSize++;
		aux++;
	}
	return pSize;


}

void String::copyString(const char* pString)
{

	const char* aux = pString;
	for (int i = 0; i < this->size; i++) {
		this->string[i] = pString[i];
	}
	this->string[this->size] = '\0';
	return;

}

void String::print()
{
	for (int i = 0; i < this->size; i++) {
		std::cout << this->string[i];
	}
	std::cout << std::endl;

}
