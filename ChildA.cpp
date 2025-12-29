#include "ChildA.h"
#include <iostream>

ChildA::ChildA() {
    std::cout << "ChildA create\n";
}

ChildA::~ChildA() {
    std::cout << "ChildA deleted\n";
}
