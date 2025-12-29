#ifndef CHILDA_H
#define CHILDA_H

#include <memory>

class ChildB;

class ChildA {
public:
    std::shared_ptr<ChildB> b;

    ChildA();
    ~ChildA();
};

#endif
