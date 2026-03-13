#include "String.h"

int main(){
    /*
    Aca un objeto para que prueben, les hice el metodo print <3
    */
    String obj1 = String("Hola\0");
    obj1.print();
    obj1.~String();
    obj1.print();
    return 0;
}

