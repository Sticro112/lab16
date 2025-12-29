#ifndef CHILDB_H
#define CHILDB_H

#include <memory>

class ChildA;

class ChildB {
public:
    std::weak_ptr<ChildA> a;

    ChildB();
    ~ChildB();
};

#endif
