#include "list.hpp"
#include <iostream>
#include <utility>
#include <vector>

int main() {
    // Een lijst met enkele gehele getallen wordt opgebouwd.
    List<int> a;
    a.push_back(1);
    a.push_back(2);
    a.push_front(0);

    std::cout << "a = " << a << "\n";
    std::cout << "front(a) = " << a.front() << "\n";
    std::cout << "size(a)  = " << a.size() << "\n\n";

    List<int> b(a);
    std::cout << "b (kopie van a via copy-constructor) = " << b << "\n";

    List<int> c;
    c = a;
    std::cout << "c (kopie van a via operator=)        = " << c << "\n\n";

    List<int> d(std::move(a));
    std::cout << "d (verkregen via move van a)         = " << d << "\n";
    std::cout << "a na move (moet leeg zijn)           = " << a << "\n\n";

    List<int> e;
    e.push_back(42);
    e.push_back(99);

    std::cout << "e (voor move-assignment)             = " << e << "\n";
    e = std::move(b);
    std::cout << "e (na move van b)                    = " << e << "\n";
    std::cout << "b na move (moet leeg zijn)           = " << b << "\n\n";


    std::vector<int> v = d.to_vector();
    std::cout << "vector v uit d: [";
    for (int i = 0; i < v.size(); i++) {
        if (i > 0) {
            std::cout << ", ";
        }
        std::cout << v[i];
    }
    std::cout << "]\n";

    return 0;
}