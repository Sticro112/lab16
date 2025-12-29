#ifndef LISTNODE_H
#define LISTNODE_H

#include <memory>
#include <string>

class ListNode {
public:
    std::string data;
    std::shared_ptr<ListNode> next;
    std::weak_ptr<ListNode> prev;

    ListNode(const std::string& d);
    ~ListNode();
};

#endif
