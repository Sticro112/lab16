#include "ChildB.h"
#include <iostream>

ChildB::ChildB() {
    std::cout << "ChildB create\n";
}

ChildB::~ChildB() {
    std::cout << "ChildB deleted\n";
}
