#include "ListNode.h"
#include <iostream>

ListNode::ListNode(const std::string& d) : data(d) {
    std::cout << "Node \"" << data << "\" create\n";
}

ListNode::~ListNode() {
    std::cout << "Node \"" << data << "\" deleted\n";
}
