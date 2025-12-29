#include <iostream>
#include <memory>

#include "RadioReceiver.h"
#include "ChildA.h"
#include "ChildB.h"
#include "ListNode.h"


void uniquePtrDemo() {
    std::cout << "\n--- unique_ptr demo ---\n";

    std::unique_ptr<RadioReceiver> r1 =
        std::make_unique<RadioReceiver>(101.1, 0.9, "FM");

    std::unique_ptr<RadioReceiver> r2 = std::move(r1);

    std::cout << "r1.get(): " << r1.get() << "\n";
    std::cout << "r2.get(): " << r2.get() << "\n";

    if (r2) {
        r2->printInfo();
    }
}

void sharedPtrDemo() {
    std::cout << "\n--- shared_ptr demo ---\n";

    auto r1 = std::make_shared<RadioReceiver>(99.5, 1.2, "AM");
    auto r2 = r1;
    auto r3 = r1;

    std::cout << "use_count: " << r1.use_count() << "\n";

    {
        auto r4 = r1;
        std::cout << "use_count in block: " << r1.use_count() << "\n";
    }

    std::cout << "use_count after block: " << r1.use_count() << "\n";
}

void weakPtrDemo() {
    std::cout << "\n--- weak_ptr demo ---\n";

    auto a = std::make_shared<ChildA>();
    auto b = std::make_shared<ChildB>();

    a->b = b;
    b->a = a;

    std::cout << "ChildA use_count: " << a.use_count() << "\n";
    std::cout << "ChildB use_count: " << b.use_count() << "\n";
}

void listDemo() {
    std::cout << "\n--- Doubly linked list demo ---\n";

    auto n1 = std::make_shared<ListNode>("FM");
    auto n2 = std::make_shared<ListNode>("AM");
    auto n3 = std::make_shared<ListNode>("SSB");

    n1->next = n2;
    n2->prev = n1;

    n2->next = n3;
    n3->prev = n2;

    auto current = n3;
    while (auto prev = current->prev.lock()) {
        std::cout << current->data << " <- ";
        current = prev;
    }
    std::cout << current->data << std::endl;
}

int main() {
    uniquePtrDemo();
    sharedPtrDemo();
    weakPtrDemo();
    listDemo();

    return 0;
}
